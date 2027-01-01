#include <civetweb.h>
#include <stdio.h>
#include <string.h>
#include "handles.h"
#include "app/controllers/headers/product_controller.h"
#include "app/controllers/headers/category_controller.h"
#include "app/controllers/headers/stock_movement_controller.h"

static int send_error(struct mg_connection *conn, int status,
                      const char *reason, const char *message,
                      const char *allow);
static const char *resource_id(const char *uri, const char *prefix);

int products_handler(struct mg_connection *conn, void *cbdata) {
    (void)cbdata;
    const struct mg_request_info *request = mg_get_request_info(conn);
    const char *method = request ? request->request_method : NULL;
    const char *uri = request ? request->local_uri : NULL;
    const char *id = resource_id(uri, "/api/products");

    if (!method) return send_error(conn, 400, "Bad Request", "Pedido inválido", NULL);
    
    if (strcmp(method, "GET") == 0) return product_index(conn);
    if (id && strcmp(method, "GET") == 0) return product_show(conn, id);
    if (strcmp(method, "POST") == 0) return product_store(conn);
    if (id && strcmp(method, "PATCH") == 0) return product_update(conn, id);
    if (id && strcmp(method, "DELETE") == 0) return product_delete(conn, id);

    if (id) return send_error(conn, 405, "Method Not Allowed", "Método HTTP não permitido", "GET, PATCH, DELETE");
    return send_error(conn, 405, "Method Not Allowed", "Método HTTP não permitido", "GET, POST");
}

int categories_handler(struct mg_connection *conn, void *cbdata) {
    (void)cbdata;
    const struct mg_request_info *request = mg_get_request_info(conn);
    const char *method = request ? request->request_method : NULL;
    const char *uri = request ? request->local_uri : NULL;
    const char *id = resource_id(uri, "/api/categories");

    if (!method) return send_error(conn, 400, "Bad Request", "Pedido inválido", NULL);

    if (strcmp(method, "GET") == 0) return category_index(conn);
    if (strcmp(method, "POST") == 0) return category_store(conn);
    if (id && strcmp(method, "PUT") == 0) return category_update(conn, id);
    if (id && strcmp(method, "DELETE") == 0) return category_delete(conn, id);

    if (id) return send_error(conn, 405, "Method Not Allowed", "Método HTTP não permitido", "PUT, DELETE");
    return send_error(conn, 405, "Method Not Allowed", "Método HTTP não permitido", "GET, POST");
}

int stock_movements_handler(struct mg_connection *conn, void *cbdata) {
    (void)cbdata;
    const struct mg_request_info *request = mg_get_request_info(conn);
    const char *method = request ? request->request_method : NULL;
    const char *id = resource_id(request ? request->local_uri : NULL,
                                 "/api/stock-movements");

    if (!method) return send_error(conn, 400, "Bad Request", "Pedido inválido", NULL);
    
    if (strcmp(method, "GET") == 0) return stock_movement_index(conn);
    if (strcmp(method, "GET") == 0) return stock_movement_show(conn, id);
    if (strcmp(method, "POST") == 0)return stock_movement_store(conn);
        
    return send_error(conn, 405, "Method Not Allowed", "Método HTTP não permitido",
                      id ? "GET" : "GET, POST");
}

static const char *resource_id(const char *uri, const char *prefix) {
    size_t prefix_length = strlen(prefix);
    if (!uri || strncmp(uri, prefix, prefix_length) != 0 || uri[prefix_length] != '/') {
        return NULL;
    }
    const char *id = uri + prefix_length + 1;
    if (*id == '\0' || strchr(id, '/') != NULL) return NULL;
    return id;
}

static int send_error(struct mg_connection *conn, int status,
                      const char *reason, const char *message,
                      const char *allow) {
    char body[256];
    int length = snprintf(body, sizeof(body), "{\"success\":false,\"message\":\"%s\"}", message);
    if (length < 0 || (size_t)length >= sizeof(body)) return status;
    if (allow) {
        mg_printf(conn,
            "HTTP/1.1 %d %s\r\nContent-Type: application/json; charset=utf-8\r\n"
            "Access-Control-Allow-Origin: *\r\nAllow: %s\r\nContent-Length: %d\r\n"
            "Connection: close\r\n\r\n%s",
            status, reason, allow, length, body);
    } else {
        mg_printf(conn,
            "HTTP/1.1 %d %s\r\nContent-Type: application/json; charset=utf-8\r\n"
            "Access-Control-Allow-Origin: *\r\nContent-Length: %d\r\n"
            "Connection: close\r\n\r\n%s",
            status, reason, length, body);
    }
    return status;
}

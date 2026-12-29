#include <civetweb.h>
#include <string.h>
#include "handles.h"
#include "app/controllers/headers/product_controller.h"
#include "app/controllers/headers/category_controller.h"

static void method_not_allowed(struct mg_connection *conn);

int products_handler(struct mg_connection *conn, void *cbdata) {
    (void)cbdata;
    const struct mg_request_info *request = mg_get_request_info(conn);
    const char *method = request ? request->request_method : NULL;

    if (method != NULL && strcmp(method, "GET") == 0) {
        return product_index(conn);
    }

    if (method != NULL && strcmp(method, "POST") == 0) {
        return product_store(conn);
    }

    method_not_allowed(conn);
    return 405;
}

int categories_handler(struct mg_connection *conn, void *cbdata) {
    (void)cbdata;
    const struct mg_request_info *request = mg_get_request_info(conn);
    const char *method = request ? request->request_method : NULL;
    
    if (method != NULL && strcmp(method, "GET") == 0) {
        return category_index(conn);
    }
    
    if (method != NULL && strcmp(method, "POST") == 0) {
        return category_store(conn);
    }
    
    method_not_allowed(conn);
    return 405;
}

static void method_not_allowed(struct mg_connection *conn) {
    const char *body = "{\"error\":\"Método HTTP não permitido\"}";

    mg_printf(conn,
        "HTTP/1.1 405 Method Not Allowed\r\n"
        "Content-Type: application/json\r\n"
        "Access-Control-Allow-Origin: *\r\n"
        "Allow: GET, POST\r\n"
        "Content-Length: %zu\r\n"
        "Connection: close\r\n"
        "\r\n"
        "%s",
        strlen(body),
        body
    );
}

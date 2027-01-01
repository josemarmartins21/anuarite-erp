#include <civetweb.h>
#include "headers/product_controller.h"


int product_index(struct mg_connection *conn) {
    mg_printf(conn,
        "HTTP/1.1 200 OK\r\n"
        "Content-Type: application/json\r\n"
        "Access-Control-Allow-Origin: *\r\n"
        "\r\n"
        "{\"success\":true,\"message\":\"Todos os productos\"}"
    );

    return 200;
}

int product_store(struct mg_connection *conn) {
    mg_printf(conn,
        "HTTP/1.1 200 OK\r\n"
        "Content-Type: application/json\r\n"
        "Access-Control-Allow-Origin: *\r\n"
        "\r\n"
        "{\"success\":true,\"message\":\"Criar produtos\"}"
    );

    return 200;
}

int product_show(struct mg_connection *conn, const char *id) {
    (void)id;
    mg_printf(conn,
        "HTTP/1.1 200 OK\r\n"
        "Content-Type: application/json; charset=utf-8\r\n"
        "Access-Control-Allow-Origin: *\r\n"
        "\r\n"
        "{\"success\":true,\"message\":\"Consultar produto específico\"}"
    );
    return 200;
}

int product_update(struct mg_connection *conn, const char *id) {
    (void)id;
    mg_printf(conn,
        "HTTP/1.1 200 OK\r\n"
        "Content-Type: application/json; charset=utf-8\r\n"
        "Access-Control-Allow-Origin: *\r\n"
        "\r\n"
        "{\"success\":true,\"message\":\"Actualizar preço do produto\"}"
    );
    return 200;
}

int product_delete(struct mg_connection *conn, const char *id) {
    (void)id;
    mg_printf(conn,
        "HTTP/1.1 200 OK\r\n"
        "Content-Type: application/json; charset=utf-8\r\n"
        "Access-Control-Allow-Origin: *\r\n"
        "\r\n"
        "{\"success\":true,\"message\":\"Excluir produto\"}"
    );
    return 200;
}

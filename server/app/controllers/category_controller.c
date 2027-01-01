#include <civetweb.h>
#include "headers/category_controller.h"


int category_index(struct mg_connection *conn) {
    mg_printf(conn,
        "HTTP/1.1 200 OK\r\n"
        "Content-Type: application/json\r\n"
        "Access-Control-Allow-Origin: *\r\n"
        "\r\n"
        "{\"success\":true,\"message\":\"Todas os categorias\"}"
    );

    return 200;
}

int category_store(struct mg_connection *conn) {
    mg_printf(conn,
        "HTTP/1.1 200 OK\r\n"
        "Content-Type: application/json\r\n"
        "Access-Control-Allow-Origin: *\r\n"
        "\r\n"
        "{\"success\":true,\"message\":\"Criar categorias\"}"
    );

    return 200;
}

int category_show(struct mg_connection *conn, const char *id) {
    (void)id;
    mg_printf(conn,
        "HTTP/1.1 200 OK\r\n"
        "Content-Type: application/json; charset=utf-8\r\n"
        "Access-Control-Allow-Origin: *\r\n"
        "\r\n"
        "{\"success\":true,\"message\":\"Consultar categoria específica\"}"
    );
    return 200;
}

int category_update(struct mg_connection *conn, const char *id) {
    (void)id;
    mg_printf(conn,
        "HTTP/1.1 200 OK\r\n"
        "Content-Type: application/json; charset=utf-8\r\n"
        "Access-Control-Allow-Origin: *\r\n"
        "\r\n"
        "{\"success\":true,\"message\":\"Actualizar categoria\"}"
    );
    return 200;
}

int category_delete(struct mg_connection *conn, const char *id) {
    (void)id;
    mg_printf(conn,
        "HTTP/1.1 200 OK\r\n"
        "Content-Type: application/json; charset=utf-8\r\n"
        "Access-Control-Allow-Origin: *\r\n"
        "\r\n"
        "{\"success\":true,\"message\":\"Excluir categoria\"}"
    );
    return 200;
}

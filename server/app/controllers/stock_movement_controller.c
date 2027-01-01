#include <civetweb.h>
#include "headers/stock_movement_controller.h"


int stock_movement_index(struct mg_connection *conn) {
    mg_printf(conn,
        "HTTP/1.1 200 OK\r\n"
        "Content-Type: application/json\r\n"
        "Access-Control-Allow-Origin: *\r\n"
        "\r\n"
        "{\"success\":true,\"message\":\"Todas os categorias\"}"
    );

    return 200;
}

int stock_movement_store(struct mg_connection *conn) {
    mg_printf(conn,
        "HTTP/1.1 200 OK\r\n"
        "Content-Type: application/json\r\n"
        "Access-Control-Allow-Origin: *\r\n"
        "\r\n"
        "{\"success\":true,\"message\":\"Registar entrada ou saída de stock\"}"
    );

    return 200;
}

int stock_movement_show(struct mg_connection *conn, const char *id) {
    (void)id;
    mg_printf(conn,
        "HTTP/1.1 200 OK\r\n"
        "Content-Type: application/json; charset=utf-8\r\n"
        "Access-Control-Allow-Origin: *\r\n"
        "\r\n"
        "{\"success\":true,\"message\":\"Consultar movimentação específica : Consultar movimentações de stock\"}"
    );
    return 200;
}
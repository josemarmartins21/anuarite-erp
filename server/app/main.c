#include <stdio.h>
#include <civetweb.h>
#include "routes/api.h"

static int health_handler(
    struct mg_connection *conn,
    void *cbdata
) {
    mg_printf(conn,
        "HTTP/1.1 200 OK\r\n"
        "Content-Type: application/json\r\n"
        "Access-Control-Allow-Origin: *\r\n"
        "\r\n"
        "{\"success\":true,\"message\":\"Servidor operacional\"}"
    );

    return 200;
}

int main(void) {

    const char *options[] = {
        "listening_ports", "8080",
        NULL
    };

    struct mg_context *ctx = mg_start(
        NULL,
        NULL,
        options
    );

    if (ctx == NULL) {
        fprintf(stderr, "Erro ao iniciar o servidor.\n");
        return 1;
    }

    register_api_routes(ctx);

  /*   mg_set_request_handler(
        ctx,
        "/api/health",
        health_handler,
        NULL
    ); */
    

    printf("Servidor iniciado em http://localhost:8080\n");

    getchar();

    mg_stop(ctx);

    return 0;
}

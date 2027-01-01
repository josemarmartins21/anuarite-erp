#include <civetweb.h>

#ifndef HANDLES_H
#define HANDLES_H

int products_handler(
    struct mg_connection *conn,
    void *cbdata
);

int categories_handler(
    struct mg_connection *conn,
    void *cbdata
);

int stock_movements_handler(
    struct mg_connection *conn,
    void *cbdata
);

#endif

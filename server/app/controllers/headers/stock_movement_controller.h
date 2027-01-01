#include <civetweb.h>

#ifndef STOCK_MOVEMENT_CONTROLLER_H
#define STOCK_MOVEMENT_CONTROLLER_H

int stock_movement_index(struct mg_connection *conn);
int stock_movement_store(struct mg_connection *conn);
int stock_movement_show(struct mg_connection *conn, const char *id);

#endif

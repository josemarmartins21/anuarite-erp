#include <civetweb.h>

#ifndef PRODUCT_CONTROLLER_H
#define PRODUCT_CONTROLLER_H

int product_index(struct mg_connection *conn);
int product_store(struct mg_connection *conn);

#endif
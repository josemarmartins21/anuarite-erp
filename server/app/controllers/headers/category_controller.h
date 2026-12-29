#include <civetweb.h>

#ifndef CATEGORY_CONTROLLER_H
#define CATEGORY_CONTROLLER_H

int category_index(struct mg_connection *conn);
int category_store(struct mg_connection *conn);

#endif
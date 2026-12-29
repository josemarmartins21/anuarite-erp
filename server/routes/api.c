#include "civetweb.h"
#include "api.h"
#include "../app/controllers/headers/product_controller.h"


void register_api_routes(struct mg_context *ctx) {
    mg_set_request_handler(ctx, "/api/products",
                           products_index, NULL);
    mg_set_request_handler(ctx, "/api/products/create",
                           products_create, NULL);
}
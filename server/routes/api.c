#include "civetweb.h"
#include "api.h"
#include <string.h>
#include "handles.h"


void register_api_routes(struct mg_context *ctx) {

    mg_set_request_handler(ctx, "/api/products",
                           products_handler, NULL);
    mg_set_request_handler(ctx, "/api/categories",
                           categories_handler, NULL);
    mg_set_request_handler(ctx, "/api/stock-movements",
                           stock_movements_handler, NULL);

}


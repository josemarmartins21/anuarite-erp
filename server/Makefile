CC ?= cc
CFLAGS ?= -Wall -Wextra -I.
CIVETWEB_LIBS ?= -lcivetweb 
CJSON_LIBS ?= -lcjson

SOURCES := app/main.c routes/api.c routes/handles.c app/controllers/product_controller.c app/controllers/category_controller.c app/controllers/stock_movement_controller.c
TARGET := app/stock-server

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(SOURCES)
	$(CC) $(CFLAGS) $(SOURCES) $(CIVETWEB_LIBS) $(CJSON_LIBS) -o $(TARGET)

clean:
	rm -f $(TARGET)

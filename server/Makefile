CC ?= cc
CFLAGS ?= -Wall -Wextra -I.
CIVETWEB_LIBS ?= -lcivetweb

SOURCES := app/main.c routes/api.c app/controllers/product_controller.c
TARGET := app/stock-server

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(SOURCES)
	$(CC) $(CFLAGS) $(SOURCES) $(CIVETWEB_LIBS) -o $(TARGET)

clean:
	rm -f $(TARGET)

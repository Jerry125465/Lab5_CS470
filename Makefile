CC=gcc
CFLAGS= -Wall -g
TARGET = Jerry_testFS

all: $(TARGET)
$(TARGET): $(TARGET).c
	$(CC) $(CFLAGS) -o $(TARGET) $(TARGET).c
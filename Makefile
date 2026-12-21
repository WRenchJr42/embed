CC = gcc
CFLAGS = -Wall -Wextra -g -fsanitize=address

device : device.c
	$(CC) $(CFLAGS) device.c -o device

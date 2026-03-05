#ifndef JERRY_LIBFS_H
#define JERRY_LIBFS_H

#include <stdio.h>
//Initializing with function prototypes for the file system operations
FILE* fileCreate(const char *filename);
FILE* fileOpen(const char *filename, const char *mode);
size_t fileWrite(const void *buffer, size_t size, size_t count, FILE *stream);
size_t fileRead(void *buffer, size_t size, size_t count, FILE *stream);
int fileClose(FILE *stream);
int fileDelete(const char *filename);

#endif
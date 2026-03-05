#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "Jerry_libFS.h"

// Implementing the fileCreate function to create a new file with the specified name
FILE* fileCreate(const char *filename) {
    // Using fopen with "w" mode to create a new file or overwrite an existing one
    FILE *fp = fopen(filename, "w");
    // Check if the file was created successfully
    if (fp == NULL) {
        perror("Error creating file");
    } else {
        printf("File created successfully.\n");
    }
    return fp;
}

// Implementing the fileOpen function to open a file with the specified mode
FILE* fileOpen(const char *filename, const char *mode) {
    // Using fopen to open the file with the given mode
    FILE *fp = fopen(filename, mode);
    // Check if the file was opened successfully
    if (fp == NULL) {
        perror("Error opening file");
    } else {
        printf("File opened successfully.\n");
    }
    return fp;
}

// Implementing the fileWrite function to write data to a file stream
size_t fileWrite(const void *buffer, size_t size, size_t count, FILE *stream) {
    // Using fwrite to write data from the buffer to the file stream
    size_t result = fwrite(buffer, size, count, stream);
    // Check if the write operation was successful
    if (result == 0) {
        perror("Error writing to file");
    } else {
        printf("Data written successfully.\n");
    }
    return result;
}

// Implementing the fileRead function to read data from a file stream into a buffer
size_t fileRead(void *buffer, size_t size, size_t count, FILE *stream) {
    // Using fread to read data from the file stream into the buffer
    size_t result = fread(buffer, size, count, stream);
    // Check if the read operation was successful
    if (result == 0 && ferror(stream)) {
        perror("Error reading file");
    } else {
        printf("File read successfully.\n");
    }
    return result;
}

// Implementing the fileClose function to close a file stream
int fileClose(FILE *stream) {
    // Using fclose to close the file stream
    if (fclose(stream) == 0) {
        printf("File closed successfully.\n");
        return 0;
    } else {
        perror("Error closing file");
        return -1;
    }
}

// Implementing the fileDelete function to delete a file with the specified name
int fileDelete(const char *filename) {
    // Using remove to delete the file with the given name
    if (remove(filename) == 0) {
        printf("File deleted successfully.\n");
        return 0;
    } else {
        perror("Error deleting file");
        return -1;
    }
}

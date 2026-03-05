#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "Jerry_libFS.c"
#include "Jerry_libFS.h"

#define FILENAME "Jerry_Introduction.txt"

int main() {
    int choice;
    FILE *fp = NULL;
    char buffer[500];

    const char *intro =
        "My name is Jerry and I am studying computer science. "
        "I enjoy working with systems programming and learning about operating systems.\n\n"
        "This course is helping me understand how file systems work internally. "
        "I am excited to build my own user-level file system library.";

    do {
        printf("\n===== File System Menu =====\n");
        printf("1. Create File\n");
        printf("2. Open File\n");
        printf("3. Write File\n");
        printf("4. Read File\n");
        printf("5. Delete File\n");
        printf("6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        // Process the user's choice
        switch (choice) {

        case 1:
            fp = fileCreate(FILENAME);
            if (fp) fileClose(fp);
            break;

        case 2:
            fp = fileOpen(FILENAME, "r");
            if (fp) fileClose(fp);
            break;

        case 3:
            fp = fileOpen(FILENAME, "w");
            // If the file was opened successfully, write the introduction text to it
            if (fp) {
                fileWrite(intro, sizeof(char), strlen(intro), fp);
                fileClose(fp);
            }
            break;

        case 4:
            fp = fileOpen(FILENAME, "r");
            // If the file was opened successfully, read its contents into the buffer and print it
            if (fp) {
                memset(buffer, 0, sizeof(buffer));
                fileRead(buffer, sizeof(char), sizeof(buffer)-1, fp);
                printf("\n--- File Contents ---\n%s\n", buffer);
                fileClose(fp);
            }
            break;

        case 5:
            fileDelete(FILENAME);
            break;

        case 6:
            printf("Exiting...\n");
            break;

        default:
            printf("Invalid choice.\n");
        }

    // Clear the input buffer to prevent issues with subsequent inputs
    } while (choice != 6);

    return 0;
}
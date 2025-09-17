/*
============================================================================
Name : 12.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to find out the opening mode of a file. Use fcntl.

Date: 6 sep 2025
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int fd, flags, accessMode;

    if (argc != 2) {
        fprintf(stderr, "Usage: %s <filename>\n", argv[0]);
        exit(1);
    }

    
    fd = open(argv[1], O_RDWR | O_APPEND);
    if (fd == -1) {
        perror("open");
        exit(1);
    }

   
    flags = fcntl(fd, F_GETFL);
    if (flags == -1) {
        perror("fcntl");
        close(fd);
        exit(1);
    }

   
    accessMode = flags & O_ACCMODE;

    if (accessMode == O_RDONLY)
        printf("File is opened in: READ ONLY mode\n");
    else if (accessMode == O_WRONLY)
        printf("File is opened in: WRITE ONLY mode\n");
    else if (accessMode == O_RDWR)
        printf("File is opened in: READ/WRITE mode\n");

 
    if (flags & O_APPEND)
        printf("File is in APPEND mode\n");

    if (flags & O_NONBLOCK)
        printf("File is in NON-BLOCKING mode\n");

    close(fd);
    return 0;
}
/*
Output:

devgv@VENOM2001:~/handon_list1$ gcc 12.c
devgv@VENOM2001:~/handon_list1$ ./a.out testfile.txt
File is opened in: READ/WRITE mode
File is in APPEND mode
 */

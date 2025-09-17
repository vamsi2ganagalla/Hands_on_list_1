/*
============================================================================
Name : 14.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to find the type of a file.
 a. Input should be taken from command line.
 b. program should be able to identify any type of a file. 

Date: 6 sep 2025
============================================================================
*/

#include <stdio.h>
#include <sys/stat.h>
#include <unistd.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    struct stat sb;

    if (argc != 2) {
        fprintf(stderr, "Usage: %s <filename>\n", argv[0]);
        exit(1);
    }

    if (lstat(argv[1], &sb) == -1) {   
        perror("stat");
        exit(1);
    }

    printf("File: %s\n", argv[1]);

    if (S_ISREG(sb.st_mode))
        printf("Type: Regular file\n");
    else if (S_ISDIR(sb.st_mode))
        printf("Type: Directory\n");
    else if (S_ISLNK(sb.st_mode))
        printf("Type: Symbolic link\n");
    else if (S_ISCHR(sb.st_mode))
        printf("Type: Character device\n");
    else if (S_ISBLK(sb.st_mode))
        printf("Type: Block device\n");
    else if (S_ISFIFO(sb.st_mode))
        printf("Type: FIFO/pipe\n");
    else if (S_ISSOCK(sb.st_mode))
        printf("Type: Socket\n");
    else
        printf("Type: Unknown\n");

    return 0;
}
/*
Output:
devgv@VENOM2001:~/handon_list1$ gcc 14.c -o ftype
devgv@VENOM2001:~/handon_list1$ ./ftype myfifo
File: myfifo
Type: FIFO/pipe
devgv@VENOM2001:~/handon_list1$ ./ftype /etc/
File: /etc/
Type: Directory
devgv@VENOM2001:~/handon_list1$ ./ftype /dev/sda
File: /dev/sda
Type: Block device
 */

/*
============================================================================
Name : 7.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to copy file1 into file2 ($cp file1 file2).

Date: 6 sep 2025
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>    
#include <unistd.h>   
#include <stdlib.h>   // exit()

#define BUFSIZE 1024

int main(int argc, char *argv[]) {
    int fd1, fd2;
    char buffer[BUFSIZE];
    ssize_t n;

    if (argc != 3) {
        fprintf(stderr, "Usage: %s <source> <destination>\n", argv[0]);
        exit(1);
    }

    // Open source file for reading
    fd1 = open(argv[1], O_RDONLY);
    if (fd1 == -1) {
        perror("open source");
        exit(1);
    }

    // Open destination file for writing (create if missing, truncate if exists)
    fd2 = open(argv[2], O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd2 == -1) {
        perror("open destination");
        close(fd1);
        exit(1);
    }

    // Copy loop: read from fd1, write to fd2
    while ((n = read(fd1, buffer, BUFSIZE)) > 0) {
        if (write(fd2, buffer, n) != n) {
            perror("write");
            close(fd1);
            close(fd2);
            exit(1);
        }
    }

    if (n == -1) {
        perror("read");
    }

    close(fd1);
    close(fd2);

    printf("Copied %s -> %s successfully\n", argv[1], argv[2]);
    return 0;
}



/*
Output:
devgv@VENOM2001:~/handon_list1$ cat hardl1.txt
hi
devgv@VENOM2001:~/handon_list1$ cat hardl2.txt
hello
devgv@VENOM2001:~/handon_list1$ gcc 7.c -o cp
devgv@VENOM2001:~/handon_list1$
devgv@VENOM2001:~/handon_list1$
devgv@VENOM2001:~/handon_list1$ ./cp hardl1.txt hardl2.txt
Copied hardl1.txt -> hardl2.txt successfully
devgv@VENOM2001:~/handon_list1$
devgv@VENOM2001:~/handon_list1$
devgv@VENOM2001:~/handon_list1$ cat hardl1.txt
hi
devgv@VENOM2001:~/handon_list1$ cat hardl2.txt
hi
devgv@VENOM2001:~/handon_list1$
 */

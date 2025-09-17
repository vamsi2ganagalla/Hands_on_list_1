/*
============================================================================
Name : 11a.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to open a file, duplicate the file descriptor and append the file with both the
descriptors and check whether the file is updated properly or not.
 a. use dup

Date: 6 sep 2025
============================================================================
*/
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main() {
    int fd1, fd2;
    char buf1[] = "Hello from fd1\n";
    char buf2[] = "Hello from fd2\n";

    fd1 = open("dup_test.txt", O_CREAT | O_WRONLY | O_APPEND, 0644);
    if (fd1 == -1) {
        perror("open");
        return 1;
    }

    fd2 = dup(fd1);   
    if (fd2 == -1) {
        perror("dup");
        return 1;
    }

    write(fd1, buf1, strlen(buf1));
    write(fd2, buf2, strlen(buf2));

    close(fd1);
    close(fd2);
    return 0;
}
/*
Output:
devgv@VENOM2001:~/handon_list1$ ./a.out
devgv@VENOM2001:~/handon_list1$ cat dup_test.txt
Hello from fd1
Hello from fd2
 */

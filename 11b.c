/*
============================================================================
Name : 11a.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to open a file, duplicate the file descriptor and append the file with both the
descriptors and check whether the file is updated properly or not.
 b. use dup2

Date: 6 sep 2025
============================================================================
*/
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main() {
    int fd1, fd2;
    char buf1[] = "Data from fd1\n";
    char buf2[] = "Data from fd2 (dup2)\n";

    fd1 = open("dup2_test.txt", O_CREAT | O_WRONLY | O_APPEND, 0644);
    if (fd1 == -1) {
        perror("open");
        return 1;
    }

    fd2 = dup2(fd1, 10);  
    if (fd2 == -1) {
        perror("dup2");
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
devgv@VENOM2001:~/handon_list1$ cat dup2_test.txt
Data from fd1
Data from fd2 (dup2)
 */

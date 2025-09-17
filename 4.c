/*
============================================================================
Name : 4.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to Write a program to open an existing file with read write mode. Try O_EXCL flag also.

Date: 6 sep 2025
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int fd;

    fd = open("hardl1.txt", O_CREAT|O_EXCL|O_RDWR, 0644);

    if (fd == -1) {
        perror("open");
        return 1;
    }

    printf("opened an existing file:%d\n",fd);
    close(fd);

    return 0;
}
/*
Output: if we used only O_RDWD

devgv@VENOM2001:~/handon_list1$ gcc 4.c
devgv@VENOM2001:~/handon_list1$ ./a.out
opened an existing file:3



Output: if we used O_EXCL
devgv@VENOM2001:~/handon_list1$ gcc 4.c
devgv@VENOM2001:~/handon_list1$ ./a.out
open: File exists
 */


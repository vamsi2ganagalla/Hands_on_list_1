/*
============================================================================
Name : 10a.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to open a file with read write mode, write 10 bytes, move the file pointer by 10
bytes (use lseek) and write again 10 bytes.
 a. check the return value of lseek

Date: 6 sep 2025
============================================================================
*/
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main() {
    int fd;
    off_t pos;
    char buf1[11] = "ABCDEFGHIJ";
    char buf2[11] = "1234567890"; 

    fd = open("testfile.txt", O_CREAT | O_RDWR | O_TRUNC, 0644);
    if (fd == -1) {
        perror("open");
        return 1;
    }

    if (write(fd, buf1, 10) != 10) {
        perror("write buf1");
        close(fd);
        return 1;
    }
    printf("Wrote first 10 bytes\n");


    pos = lseek(fd, 10, SEEK_CUR);
    if (pos == -1) {
        perror("lseek");
        close(fd);
        return 1;
    }
    printf("lseek returned new position: %ld\n", (long)pos);

   
    if (write(fd, buf2, 10) != 10) {
        perror("write buf2");
        close(fd);
        return 1;
    }
    printf("Wrote second 10 bytes\n");

    close(fd);
    return 0;
}


/*
Output:

devgv@VENOM2001:~/handon_list1$ gcc 10a.c
devgv@VENOM2001:~/handon_list1$ ./a.out
Wrote first 10 bytes
lseek returned new position: 20
Wrote second 10 bytes
 */

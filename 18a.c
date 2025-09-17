/*
============================================================================
Name : 18a.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to perform Record locking.
 a. Implement write lock
 b. Implement read lock
Create three records in a file. Whenever you access a particular record, first lock it then modify/access
to avoid race condition.

Date: 6 sep 2025
============================================================================
*/
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main() {
    int fd = open("records.txt", O_CREAT | O_RDWR | O_TRUNC, 0644);
    if (fd == -1) {
        perror("open");
        return 1;
    }

    write(fd, "Record1...........\n", 20);
    write(fd, "Record2...........\n", 20);
    write(fd, "Record3...........\n", 20);

    printf("3 records initialized in records.txt\n");
    close(fd);
    return 0;
}
/*
Output:
devgv@VENOM2001:~/handon_list1$ ./i_record
3 records initialized in records.txt
 */

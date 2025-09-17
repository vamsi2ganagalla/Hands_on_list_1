/*
============================================================================
Name : 17a.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to simulate online ticket reservation. Implement write lock
Write a program to open a file, store a ticket number and exit. Write a separate program, to
open the file, implement write lock, read the ticket number, increment the number and print
the new ticket number then close the file.

Date: 6 sep 2025
============================================================================
*/


#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main() {
    int fd;
    char buf[10];

    fd = open("ticket.txt", O_CREAT | O_WRONLY | O_TRUNC, 0644);
    if (fd == -1) {
        perror("open");
        return 1;
    }

    sprintf(buf, "%d\n", 1);  
    write(fd, buf, strlen(buf));

    printf("Ticket file initialized with ticket number 1\n");

    close(fd);
    return 0;
}
/*
output:
devgv@VENOM2001:~/handon_list1$ ./init_ticket
Ticket file initialized with ticket number 1
 */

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
#include <stdlib.h>
#include <string.h>

int main() {
    int fd;
    struct flock lock;
    char buf[20];   
    int ticket;

    fd = open("ticket.txt", O_RDWR);
    if (fd == -1) {
        perror("open");
        return 1;
    }

    
    lock.l_type = F_WRLCK;   
    lock.l_whence = SEEK_SET;
    lock.l_start = 0;
    lock.l_len = 0;          

    printf("Trying to acquire write lock...\n");
    if (fcntl(fd, F_SETLKW, &lock) == -1) {
        perror("fcntl");
        close(fd);
        return 1;
    }
    printf("Write lock acquired.\n");

    
    lseek(fd, 0, SEEK_SET);
    int n = read(fd, buf, sizeof(buf) - 1);
    if (n <= 0) {
        perror("read");
        lock.l_type = F_UNLCK;
        fcntl(fd, F_SETLK, &lock);
        close(fd);
        return 1;
    }
    buf[n] = '\0';
    ticket = atoi(buf);

    
    ticket++;
    printf("Your new ticket number: %d\n", ticket);

    
    snprintf(buf, sizeof(buf), "%d\n", ticket);
    lseek(fd, 0, SEEK_SET);
    ftruncate(fd, 0);  
    write(fd, buf, strlen(buf));

    
    lock.l_type = F_UNLCK;
    fcntl(fd, F_SETLK, &lock);

    printf("Ticket updated successfully.\n");
    close(fd);
    return 0;
}


/*
output:
devgv@VENOM2001:~/handon_list1$ ./book_ticket
Trying to acquire write lock...
Write lock acquired.
Your new ticket number: 2
Ticket updated successfully.
 */


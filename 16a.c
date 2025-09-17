/*
============================================================================
Name : 16a.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to perform mandatory locking.
 a. Implement write lock


Date: 6 sep 2025
============================================================================
*/


#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main() {
    int fd;
    struct flock lock;

    fd = open("lockfile.txt", O_CREAT | O_RDWR, 0644);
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
        return 1;
    }

    printf("Write lock acquired. Writing data...\n");
    write(fd, "This file is write-locked.\n", 27);

    printf("Press Enter to release lock...");
    getchar();

  
    lock.l_type = F_UNLCK;
    fcntl(fd, F_SETLK, &lock);

    printf("Lock released.\n");
    close(fd);
    return 0;
}
/*
devgv@VENOM2001:~/handon_list1$ gcc 16a.c -o wr_lock
devgv@VENOM2001:~/handon_list1$ ./wr_lock
Trying to acquire write lock...
Write lock acquired. Writing data...
Press Enter to release lock...

After pressing enter:

Trying to acquire write lock...
Write lock acquired. Writing data...
Press Enter to release lock...
Lock released.
devgv@VENOM2001:~/handon_list1$
 */

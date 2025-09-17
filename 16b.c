/*
============================================================================
Name : 16b.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to perform mandatory locking.
 b. Implement read lock


Date: 6 sep 2025
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int fd;
    struct flock lock;

    fd = open("lockfile.txt", O_RDONLY);
    if (fd == -1) {
        perror("open");
        return 1;
    }

    
    lock.l_type = F_RDLCK;  
    lock.l_whence = SEEK_SET;
    lock.l_start = 0;
    lock.l_len = 0;          

    printf("Trying to acquire read lock...\n");
    if (fcntl(fd, F_SETLKW, &lock) == -1) {   
        perror("fcntl");
        return 1;
    }

    printf("Read lock acquired. Reading data...\n");

    char buffer[100];
    int n = read(fd, buffer, sizeof(buffer)-1);
    if (n > 0) {
        buffer[n] = '\0';
        printf("Data read: %s\n", buffer);
    }

    printf("Press Enter to release lock...");
    getchar();

 
    lock.l_type = F_UNLCK;
    fcntl(fd, F_SETLK, &lock);

    printf("Lock released.\n");
    close(fd);
    return 0;
}

/*
Output:
when someone is writing:
Trying to acquire read lock...

After write lock relesed:
Trying to acquire read lock...
Read lock acquired. Reading data...
Data read: This file is write-locked.

Press Enter to release lock...

After read lock relesed
Trying to acquire read lock...
Read lock acquired. Reading data...
Data read: This file is write-locked.

Press Enter to release lock...
Lock released.
 */

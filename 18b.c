/*
============================================================================
Name : 18b.c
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
#include <stdlib.h>
#include <string.h>

#define RECORD_SIZE 20

void lock_record(int fd, int recno, short lock_type) {
    struct flock lock;
    lock.l_type = lock_type;     
    lock.l_whence = SEEK_SET;
    lock.l_start = recno * RECORD_SIZE;
    lock.l_len = RECORD_SIZE;   

    printf("Trying to acquire %s lock on record %d...\n",
           (lock_type == F_WRLCK ? "WRITE" : "READ"), recno + 1);

    if (fcntl(fd, F_SETLKW, &lock) == -1) {
        perror("fcntl lock");
        exit(1);
    }

    printf("%s lock acquired on record %d\n",
           (lock_type == F_WRLCK ? "WRITE" : "READ"), recno + 1);
}

void unlock_record(int fd, int recno) {
    struct flock lock;
    lock.l_type = F_UNLCK;
    lock.l_whence = SEEK_SET;
    lock.l_start = recno * RECORD_SIZE;
    lock.l_len = RECORD_SIZE;

    if (fcntl(fd, F_SETLK, &lock) == -1) {
        perror("fcntl unlock");
        exit(1);
    }
    printf("Lock released on record %d\n", recno + 1);
}

int main(int argc, char *argv[]) {
    if (argc != 3) {
        fprintf(stderr, "Usage: %s <record_no 1-3> <r/w>\n", argv[0]);
        return 1;
    }

    int recno = atoi(argv[1]) - 1;
    char mode = argv[2][0];
    int fd = open("records.txt", O_RDWR);
    if (fd == -1) {
        perror("open");
        return 1;
    }

    if (mode == 'r') {
        lock_record(fd, recno, F_RDLCK);
        char buf[RECORD_SIZE + 1];
        lseek(fd, recno * RECORD_SIZE, SEEK_SET);
        read(fd, buf, RECORD_SIZE);
        buf[RECORD_SIZE] = '\0';
        printf("Read Record %d: %s\n", recno + 1, buf);
    } else if (mode == 'w') {
        lock_record(fd, recno, F_WRLCK);

        char newdata[40];
        snprintf(newdata, sizeof(newdata), "UpdatedRec%d", recno + 1);

      
        char final[RECORD_SIZE];
        memset(final, ' ', RECORD_SIZE);   
        strncpy(final, newdata, RECORD_SIZE - 1); 
        final[RECORD_SIZE - 1] = '\n';     

        lseek(fd, recno * RECORD_SIZE, SEEK_SET);
        write(fd, final, RECORD_SIZE);
        printf("Record %d updated.\n", recno + 1);
    } else {
        fprintf(stderr, "Invalid mode. Use r or w.\n");
        close(fd);
        return 1;
    }

    printf("Press Enter to release lock...\n");
    getchar();

    unlock_record(fd, recno);
    close(fd);
    return 0;
}



/*
 Output:
At terminal 1:
 record lock for record 1 on writing  
devgv@VENOM2001:~/handon_list1$ ./record_lock 1 w
Trying to acquire WRITE lock on record 1...
WRITE lock acquired on record 1
Record 1 updated.
Press Enter to release lock...

At terminal 2:
so same record 1 got accessed for reading got locked:
devgv@VENOM2001:~/handon_list1$ ./record_lock 1 r
Trying to acquire READ lock on record 1...

At terminal 1:
once record 1 got relesed:
Lock released on record 1

At terminal 2:
Then record 1 got relesed for reading
devgv@VENOM2001:~/handon_list1$ ./record_lock 1 r
Trying to acquire READ lock on record 1...
READ lock acquired on record 1
Read Record 1: UpdatedRec1
Press Enter to release lock...

At Terminal 3:
we opened record 2 with no issues
devgv@VENOM2001:~/handon_list1$ ./record_lock 2 w
Trying to acquire WRITE lock on record 2...
WRITE lock acquired on record 2
Record 2 updated.
Press Enter to release lock...
 */

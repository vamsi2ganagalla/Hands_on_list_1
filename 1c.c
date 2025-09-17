/*
============================================================================
Name : 1c.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to create the following types of a files using
(i) shell command (ii) system call.
                       c. FIFO (mkfifo Library Function or mknod system call)
Date: 4 sep 2025
============================================================================
*/
#include <stdio.h>
#include <sys/stat.h>

int main() {
    if (mkfifo("myfifo", 0666) == -1) {
        perror("mkfifo");
        return 1;
    }
    printf("FIFO created: myfifo\n");
    return 0;
}
/*
Output:
devgv@VENOM2001:~/handon_list1$ gcc 1c.c
devgv@VENOM2001:~/handon_list1$ ./a.out
FIFO created: myfifo
devgv@VENOM2001:~/handon_list1$ ls -li
total 44
52574 -rw-r--r-- 1 devgv devgv  1299 Sep  4 05:06 1a.c
52580 -rw-r--r-- 1 devgv devgv  1326 Sep  4 05:12 1b.c
52581 -rw-r--r-- 1 devgv devgv   200 Sep  4 05:21 1c.c
52578 -rwxr-xr-x 1 devgv devgv 16040 Sep  4 05:22 a.out
46459 prw-r--r-- 1 devgv devgv     0 Sep  4 05:22 myfifo
devgv@VENOM2001:~/handon_list1$
*/




/*
Output: for shell command
devgv@VENOM2001:~/handon_list1$ mkfifo myfifo1
devgv@VENOM2001:~/handon_list1$ ls -li
total 44
52574 -rw-r--r-- 1 devgv devgv  1299 Sep  4 05:06 1a.c
52579 -rw-r--r-- 1 devgv devgv  1326 Sep  4 05:24 1b.c
52581 -rw-r--r-- 1 devgv devgv  1126 Sep  4 05:26 1c.c
52578 -rwxr-xr-x 1 devgv devgv 16040 Sep  4 05:22 a.out
46459 prw-r--r-- 1 devgv devgv     0 Sep  4 05:22 myfifo
52571 prw-r--r-- 1 devgv devgv     0 Sep  4 05:26 myfifo1
 */

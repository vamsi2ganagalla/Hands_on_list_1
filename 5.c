/*
============================================================================
Name : 5.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to Write a program to create five new files with infinite loop. Execute the program in the            				 background and check the file descriptor table at /proc/pid/fd.

Date: 6 sep 2025
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int fd[5];

    for (int i = 0; i < 5; i++) {
        char filename[20];
        sprintf(filename, "file%d.txt", i+1);

        fd[i] = open(filename, O_CREAT | O_RDWR, 0644);
        if (fd[i] == -1) {
            perror("open");
            return 1;
        }

        printf("Created %s with FD = %d\n", filename, fd[i]);
    }

    
    while (1) {
        sleep(1);//for not leting this prog to use 100% cpu
    }

    return 0;
}
/*
output:
devgv@VENOM2001:/proc/2090/fd$ ls -l  /proc/2090/fd
total 0
lrwx------ 1 devgv devgv 64 Sep  6 06:22 0 -> /dev/pts/0
lrwx------ 1 devgv devgv 64 Sep  6 06:22 1 -> /dev/pts/0
lrwx------ 1 devgv devgv 64 Sep  6 06:22 2 -> /dev/pts/0
lrwx------ 1 devgv devgv 64 Sep  6 06:22 3 -> /home/devgv/handon_list1/file1.txt
lrwx------ 1 devgv devgv 64 Sep  6 06:22 4 -> /home/devgv/handon_list1/file2.txt
lrwx------ 1 devgv devgv 64 Sep  6 06:22 5 -> /home/devgv/handon_list1/file3.txt
lrwx------ 1 devgv devgv 64 Sep  6 06:22 6 -> /home/devgv/handon_list1/file4.txt
lrwx------ 1 devgv devgv 64 Sep  6 06:22 7 -> /home/devgv/handon_list1/file5.txt
 */


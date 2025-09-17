/*
============================================================================
Name : 25.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to create three child processes. The parent should wait for a particular child (use
waitpid system call).

Date: 7 sep 2025
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/wait.h>

int main() {
    pid_t cpid1, cpid2, cpid3;
    int status;

    if ((cpid1 = fork()) == 0) {
        printf("Child 1: PID = %d\n", getpid());
        sleep(2);
        exit(1);
    }

    if ((cpid2 = fork()) == 0) {
        printf("Child 2: PID = %d\n", getpid());
        sleep(4);
        exit(2);
    }

    if ((cpid3 = fork()) == 0) {
        printf("Child 3: PID = %d\n", getpid());
        sleep(6);
        exit(3);
    }

    printf("Parent (PID = %d) waiting for Child 2 (PID = %d)...\n", getpid(), cpid2);

    pid_t wpid = waitpid(cpid2, &status, 0);
    if (wpid == -1) {
        perror("waitpid");
    } else {
        printf("Parent: Child with PID %d terminated.\n", wpid);
        if (WIFEXITED(status)) {
            printf("Exit status = %d\n", WEXITSTATUS(status));
        }
    }

    while (wait(NULL) > 0);

    return 0;
}
/*
devgv@VENOM2001:~/handon_list1$ gcc 25.c
devgv@VENOM2001:~/handon_list1$ ./a.out
Child 1: PID = 831
Child 2: PID = 832
Parent (PID = 830) waiting for Child 2 (PID = 832)...
Child 3: PID = 833
Parent: Child with PID 832 terminated.
Exit status = 2
 */

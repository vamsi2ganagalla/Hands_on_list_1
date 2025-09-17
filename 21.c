/*
============================================================================
Name : 21.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to call fork and print the parent and child process id.

Date: 7 sep 2025
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
    pid_t pid;

    pid = fork();

    if (pid < 0) {
        perror("fork failed");
        return 1;
    } 
    else if (pid == 0) {
        printf("Child process: PID = %d, Parent PID = %d\n", getpid(), getppid());
    } 
    else {
        printf("Parent process: PID = %d, Child PID = %d\n", getpid(), pid);
    }

    return 0;
}
/*
devgv@VENOM2001:~/handon_list1$ ./a.out
Parent process: PID = 623, Child PID = 624
Child process: PID = 624, Parent PID = 623
 */

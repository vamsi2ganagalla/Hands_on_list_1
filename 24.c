/*
============================================================================
Name : 24.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to create an orphan process.

Date: 7 sep 2025
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main() {
    pid_t pid;

    pid = fork();

    if (pid < 0) {
        perror("fork failed");
        return 1;
    } 
    else if (pid == 0) {
        
        printf("Child process: PID = %d, Parent PID = %d\n", getpid(), getppid());
        sleep(10); 
        printf("Child process after sleep: PID = %d, New Parent PID = %d\n", getpid(), getppid());
    } 
    else {
       
        printf("Parent process (PID = %d) exiting now...\n", getpid());
        exit(0); 
    }

    return 0;
}
/*
devgv@VENOM2001:~/handon_list1$ ./a.out
Parent process (PID = 775) exiting now...
Child process: PID = 776, Parent PID = 775
devgv@VENOM2001:~/handon_list1$ Child process after sleep: PID = 776, New Parent PID = 386
 */

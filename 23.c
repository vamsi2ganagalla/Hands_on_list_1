/*                                                                                                            ============================================================================                                  Name : 23.c                                                                                                   Author : Vamsi Ganagalla                                                                                      Description : Write a C, Ansi-style program to create a Zombie state of the running program.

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
        
        printf("Child process (PID = %d) exiting...\n", getpid());
        exit(0); 
    } 
    else {
        
        printf("Parent process (PID = %d) sleeping...\n", getpid());
        sleep(30);  
        printf("Parent finished sleeping.\n");
    }

    return 0;
}
/*
devgv@VENOM2001:~/handon_list1$ ./a.out &
[1] 684
devgv@VENOM2001:~/handon_list1$ Parent process (PID = 684) sleeping...
Child process (PID = 685) exiting...

devgv@VENOM2001:~/handon_list1$ ps -l
F S   UID     PID    PPID  C PRI  NI ADDR SZ WCHAN  TTY          TIME CMD
4 S  1000     387     386  0  80   0 -  1713 do_wai pts/0    00:00:00 bash
0 S  1000     684     387  0  80   0 -   671 hrtime pts/0    00:00:00 a.out
1 Z  1000     685     684  0  80   0 -     0 -      pts/0    00:00:00 a.out
0 R  1000     689     387  0  80   0 -  2079 -      pts/0    00:00:00 ps
devgv@VENOM2001:~/handon_list1$ Parent finished sleeping.

[1]+  Done                    ./a.out
 */

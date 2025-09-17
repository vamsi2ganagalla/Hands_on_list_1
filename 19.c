/*
============================================================================
Name : 15.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to find out time taken to execute getpid system call. Use time stamp counter.

Date: 6 sep 2025
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <x86intrin.h>  

int main() {
    unsigned long long start, end;
    pid_t pid;

   
    start = __rdtsc();

    
    pid = getpid();

    
    end = __rdtsc();

    printf("PID: %d\n", pid);
    printf("Cycles taken for getpid(): %llu\n", (end - start));

    return 0;
}
/*
Output:
devgv@VENOM2001:~/handon_list1$ ./a.out
PID: 1350
Cycles taken for getpid(): 12276
 */

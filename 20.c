/*
============================================================================
Name : 20.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to Find out the priority of your running program. Modify the priority with nice command.

Date: 6 sep 2025
============================================================================
*/

#include <stdio.h>
#include <sys/time.h>
#include <sys/resource.h>
#include <unistd.h>
#include <errno.h>

int main() {
    int nice_val;
    errno = 0;
    nice_val = getpriority(PRIO_PROCESS, 0);
    if (nice_val == -1 && errno != 0) {
        perror("getpriority");
        return 1;
    }
    printf("PID: %d\n", getpid());
    printf("Current nice value (priority): %d\n", nice_val);
    return 0;
}
/*
devgv@VENOM2001:~/handon_list1$ gcc 20.c
devgv@VENOM2001:~/handon_list1$ ./a.out
PID: 1471
Current nice value (priority): 0

Modified priority using nice command:
devgv@VENOM2001:~/handon_list1$ nice -n 10 ./a.out
PID: 1496
Current nice value (priority): 10
 */

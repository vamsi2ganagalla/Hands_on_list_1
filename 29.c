/*
============================================================================
Name : 29.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to get scheduling policy and modify the scheduling policy (SCHED_FIFO,
SCHED_RR).

Date: 7 sep 2025
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sched.h>
#include <errno.h>
#include <string.h>

int main() {
    int policy;
    struct sched_param param;

    policy = sched_getscheduler(0);
    if (policy == -1) {
        perror("sched_getscheduler");
        return 1;
    }

    printf("Current scheduling policy: ");
    switch (policy) {
        case SCHED_OTHER: printf("SCHED_OTHER\n"); break;
        case SCHED_FIFO:  printf("SCHED_FIFO\n"); break;
        case SCHED_RR:    printf("SCHED_RR\n"); break;
        default:          printf("Unknown\n"); break;
    }

    if (policy != SCHED_FIFO) {
        param.sched_priority = 10;
        if (sched_setscheduler(0, SCHED_FIFO, &param) == -1) {
            perror("sched_setscheduler to FIFO failed");
        } else {
            printf("Scheduling policy changed to SCHED_FIFO with priority %d\n", param.sched_priority);
        }
    }

    if (policy != SCHED_RR) {
        param.sched_priority = 20;
        if (sched_setscheduler(0, SCHED_RR, &param) == -1) {
            perror("sched_setscheduler to RR failed");
        } else {
            printf("Scheduling policy changed to SCHED_RR with priority %d\n", param.sched_priority);
        }
    }

    return 0;
}
/*
devgv@VENOM2001:~/handon_list1$ gcc 29.c
devgv@VENOM2001:~/handon_list1$ ./a.out
Current scheduling policy: SCHED_OTHER
sched_setscheduler to FIFO failed: Operation not permitted
sched_setscheduler to RR failed: Operation not permitted
devgv@VENOM2001:~/handon_list1$
devgv@VENOM2001:~/handon_list1$
devgv@VENOM2001:~/handon_list1$
devgv@VENOM2001:~/handon_list1$ sudo ./a.out
[sudo] password for devgv:
Current scheduling policy: SCHED_OTHER
Scheduling policy changed to SCHED_FIFO with priority 10
Scheduling policy changed to SCHED_RR with priority 20
 */

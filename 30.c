/*
============================================================================
Name : 30.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to run a script at a specific time using a Daemon process.

Date: 7 sep 2025
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <time.h>

int main() {
    pid_t pid, sid;
    time_t rawtime;
    struct tm *timeinfo;

    pid = fork();
    if (pid < 0) exit(EXIT_FAILURE);
    if (pid > 0) exit(EXIT_SUCCESS);

    umask(0);

    sid = setsid();
    if (sid < 0) exit(EXIT_FAILURE);

    if (chdir("/") < 0) exit(EXIT_FAILURE);

    close(STDIN_FILENO);
    close(STDOUT_FILENO);
    close(STDERR_FILENO);

    while (1) {
        time(&rawtime);
        timeinfo = localtime(&rawtime);

        if (timeinfo->tm_hour == 14 && timeinfo->tm_min == 30) {
            system("/home/devgv/myscript.sh");
            sleep(60); 
        }

        sleep(10);
    }

    exit(EXIT_SUCCESS);
}
/*
devgv@VENOM2001:~/handon_list1$ touch myscript.sh
devgv@VENOM2001:~/handon_list1$ vim  myscript.sh
devgv@VENOM2001:~/handon_list1$ chmod +x /home/devgv/handon_list1/myscript.sh
devgv@VENOM2001:~/handon_list1$
devgv@VENOM2001:~/handon_list1$
devgv@VENOM2001:~/handon_list1$
devgv@VENOM2001:~/handon_list1$
devgv@VENOM2001:~/handon_list1$ gcc 30.c
devgv@VENOM2001:~/handon_list1$ ./a.out &
[1] 1732
 */

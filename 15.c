/*
============================================================================
Name : 15.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to display the environmental variable of the user (use environ).

Date: 6 sep 2025
============================================================================
*/

#include <stdio.h>

extern char **environ;  // declare the global variable

int main() {
    char **env = environ;

    printf("User Environment Variables:\n\n");
    while (*env) {
        printf("%s\n", *env);  // each entry is NAME=value
        env++;
    }

    return 0;
}
/*
Output:

devgv@VENOM2001:~/handon_list1$ gcc 15.c
devgv@VENOM2001:~/handon_list1$ ./a.out
User Environment Variables:

SHELL=/bin/bash
WSL2_GUI_APPS_ENABLED=1
WSL_DISTRO_NAME=Ubuntu
WT_SESSION=6d7f8a0f-c8ee-4fde-bbb5-5311033d4b9a
NAME=VENOM2001
PWD=/home/devgv/handon_list1
LOGNAME=devgv
HOME=/home/devgv
LANG=C.UTF-8
WSL_INTEROP=/run/WSL/381_interop
 */

/*
============================================================================
Name : 26a.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to execute an executable program.
 a. use some executable program


Date: 7 sep 2025
============================================================================
*/
#include <stdio.h>
#include <unistd.h>

int main() {
    printf("Parent program: Executing ./hello\n");

    execl("./hello", "./hello", NULL);

    perror("execl failed");
    return 1;
}
/*
devgv@VENOM2001:~/handon_list1$ gcc ex.c -o hello
devgv@VENOM2001:~/handon_list1$
devgv@VENOM2001:~/handon_list1$
devgv@VENOM2001:~/handon_list1$ vim 26a.c
devgv@VENOM2001:~/handon_list1$
devgv@VENOM2001:~/handon_list1$
devgv@VENOM2001:~/handon_list1$ gcc 26a.c
devgv@VENOM2001:~/handon_list1$ ./a.out
Parent program: Executing ./hello
Hello, World!
 */

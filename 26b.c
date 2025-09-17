/*
============================================================================
Name : 26b.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to execute an executable program
 b. pass some input to an executable program. (for example execute an executable of $./a.out name)

Date: 7 sep 2025
============================================================================
*/

#include <stdio.h>
#include <unistd.h>

int main() {
    printf("Parent program: Executing ./hello with argument...\n");

    execl("./hello", "./hello", "Alice", NULL);

    perror("execl failed");
    return 1;
}
/*
devgv@VENOM2001:~/handon_list1$ gcc 26b.c
devgv@VENOM2001:~/handon_list1$ ./a.out
Parent program: Executing ./hello with argument...
Hello, Alice!
 */

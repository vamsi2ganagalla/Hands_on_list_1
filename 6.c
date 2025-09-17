/*
============================================================================
Name : 6.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to take input from STDIN and display on STDOUT. Use only read/write system calls

Date: 6 sep 2025
============================================================================
*/

#include <unistd.h>  

int main() {
    char buffer[100];
    int n;


    n = read(0, buffer, sizeof(buffer));

    if (n > 0) {
       
        write(1, buffer, n);
    }

    return 0;
}
/*
Output: 
devgv@VENOM2001:~/handon_list1$ gcc 6.c
devgv@VENOM2001:~/handon_list1$ ./a.out
hi hello world
hi hello world
devgv@VENOM2001:~/handon_list1$
 */

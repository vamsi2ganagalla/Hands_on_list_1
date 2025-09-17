/*
============================================================================
Name : 13.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to wait for a STDIN for 10 seconds using select. Write a proper print statement to
verify whether the data is available within 10 seconds or not (check in $man 2 select).

Date: 6 sep 2025
============================================================================
*/

#include <stdio.h>
#include <sys/select.h>
#include <unistd.h>

int main() {
    fd_set rfds;
    struct timeval tv;
    int retval;

    
    FD_ZERO(&rfds);       
    FD_SET(0, &rfds);     

    tv.tv_sec = 10;
    tv.tv_usec = 0;

    printf("Waiting for input on STDIN (10 seconds)...\n");
    retval = select(1, &rfds, NULL, NULL, &tv);

    if (retval == -1) {
        perror("select");
    } else if (retval == 0) {
        printf("No data within 10 seconds.\n");
    } else {
        if (FD_ISSET(0, &rfds)) {
            printf("Data is available on STDIN! Reading now...\n");
            char buf[100];
            int n = read(0, buf, sizeof(buf)-1);
            if (n > 0) {
                buf[n] = '\0';
                printf("You typed: %s\n", buf);
            }
        }
    }

    return 0;
}
/*
Output:

devgv@VENOM2001:~/handon_list1$ gcc 13.c
devgv@VENOM2001:~/handon_list1$ ./a.out
Waiting for input on STDIN (10 seconds)...
hi hello
Data is available on STDIN! Reading now...
You typed: hi hello

devgv@VENOM2001:~/handon_list1$
 */

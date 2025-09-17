/*
============================================================================
Name : 8.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to open a file in read only mode, read line by line and display each line as it is read.
Close the file when end of file is reached

Date: 6 sep 2025
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>    
#include <unistd.h>   

#define BUFSIZE 1   

int main(int argc, char *argv[]) {
    int fd;
    char c;
    int n;

    if (argc != 2) {
        fprintf(stderr, "Usage: %s <filename>\n", argv[0]);
        return 1;
    }

 
    fd = open(argv[1], O_RDONLY);
    if (fd == -1) {
        perror("open");
        return 1;
    }

    
    while ((n = read(fd, &c, 1)) > 0) {
        write(1, &c, 1);  
    }

    if (n == -1) {
        perror("read");
    }

   
    close(fd);
    return 0;
}
/*
Output:
devgv@VENOM2001:~/handon_list1$ gcc 8.c
devgv@VENOM2001:~/handon_list1$
devgv@VENOM2001:~/handon_list1$
devgv@VENOM2001:~/handon_list1$ ./a.out test.txt
hi
hello
this is for testing
the end
devgv@VENOM2001:~/handon_list1$
 */

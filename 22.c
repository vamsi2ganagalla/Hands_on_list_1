/*
============================================================================
Name : 22.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to open a file, call fork, and then write to the file by both the child as well as the
parent processes. Check output of the file. 

Date: 7 sep 2025
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/types.h>

int main() {
    int fd;
    pid_t pid;

    fd = open("fork_output.txt", O_CREAT | O_WRONLY | O_TRUNC, 0644);
    if (fd == -1) {
        perror("open");
        return 1;
    }

    pid = fork();

    if (pid < 0) {
        perror("fork failed");
        return 1;
    } 
    else if (pid == 0) {
        
        write(fd, "Child writing...\n", 17);
        printf("Child wrote to file\n");
    } 
    else {
        
        write(fd, "Parent writing...\n", 18);
        printf("Parent wrote to file\n");
    }

    close(fd);
    return 0;
}
/*
devgv@VENOM2001:~/handon_list1$ gcc 22.c
devgv@VENOM2001:~/handon_list1$ ./a.out
Parent wrote to file
Child wrote to file
devgv@VENOM2001:~/handon_list1$ cat fork_output.txt
Parent writing...
Child writing...
 */

/*
============================================================================
Name : 3.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to Write a program to create a file and print the file descriptor value. Use creat ( ) system call

Date: 6 sep 2025
============================================================================
*/

#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>

int main(){
	int fd;

	fd=creat("cr_file.txt",0644);

	if(fd==-1){
		printf("failed to create file");
		perror("creat");
		return 1;
	}
	printf("file creation success, file descriptor val: %d\n",fd);
	close(fd);
	return 0;

}

/*
Output:
 devgv@VENOM2001:~/handon_list1$ ./a.out
file creation success, file descriptor val: 3
devgv@VENOM2001:~/handon_list1$
devgv@VENOM2001:~/handon_list1$
devgv@VENOM2001:~/handon_list1$
devgv@VENOM2001:~/handon_list1$
devgv@VENOM2001:~/handon_list1$
devgv@VENOM2001:~/handon_list1$ ls -l cr_file.txt
-rw-r--r-- 1 devgv devgv 0 Sep  6 04:42 cr_file.txt
 */

/*
============================================================================
Name : 1b.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to create the following types of a files using
(i) shell command (ii) system call.
                       b. hard link (link system call)
Date: 4 sep 2025
============================================================================
*/

#include<stdio.h>
#include<unistd.h>

int main(){
	if(link("new1.txt","hardl1.txt")==-1){
		perror("link");
		return 1;
	}
	printf("hardlink created successfully\n");
	return 0;
}

/*
Output:
devgv@VENOM2001:~/handon_list1$ echo "hi" >new1.txt
devgv@VENOM2001:~/handon_list1$ ls
1a.c  1b.c  a.out  new1.txt  softlink.txt  softlink1.txt
devgv@VENOM2001:~/handon_list1$ gcc 1b.c
devgv@VENOM2001:~/handon_list1$ ./a.out
hardlink created successfully
*/

/*
Output: for shell command
devgv@VENOM2001:~/handon_list1$ echo "hello" > new2.txt
devgv@VENOM2001:~/handon_list1$ ln new2.txt hardl2.txt
devgv@VENOM2001:~/handon_list1$ ls -li
total 40
52574 -rw-r--r-- 1 devgv devgv  1299 Sep  4 05:06 1a.c
46459 -rw-r--r-- 1 devgv devgv   856 Sep  4 05:07 1b.c
52578 -rwxr-xr-x 1 devgv devgv 16040 Sep  4 05:04 a.out
46458 -rw-r--r-- 2 devgv devgv     6 Sep  4 05:09 hardl2.txt
46458 -rw-r--r-- 2 devgv devgv     6 Sep  4 05:09 new2.txt
 */

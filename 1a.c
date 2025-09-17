/*
============================================================================
Name : 1a.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to create the following types of a files using
(i) shell command (ii) system call.
                       a. soft link (symlink system call)
Date: 4 sep 2025
============================================================================
*/


#include <stdio.h>
#include <unistd.h>

int main() {
    if (symlink("original.txt", "softlink.txt") == -1) {
        perror("symlink");
        return 1;
    }
    printf("Soft link created succesfully\n");
    return 0;
}
/*
Output:

devgv@VENOM2001:~/handon_list1$ ls -li
total 20
46457 -rw-r--r-- 1 devgv devgv   243 Sep  4 04:38 1a.c
52578 -rwxr-xr-x 1 devgv devgv 16048 Sep  4 04:39 a.out
 3816 lrwxrwxrwx 1 devgv devgv    12 Sep  4 04:39 softlink.txt -> original.txt

 */

/*
Output: for shell command
devgv@VENOM2001:~/handon_list1$ ln -s original1.txt softlink1.txt
devgv@VENOM2001:~/handon_list1$ ls -li
total 20
46457 -rw-r--r-- 1 devgv devgv   880 Sep  4 04:50 1a.c
52578 -rwxr-xr-x 1 devgv devgv 16048 Sep  4 04:42 a.out
 3816 lrwxrwxrwx 1 devgv devgv    12 Sep  4 04:39 softlink.txt -> original.txt
 2596 lrwxrwxrwx 1 devgv devgv    13 Sep  4 04:51 softlink1.txt -> original1.txt
 */

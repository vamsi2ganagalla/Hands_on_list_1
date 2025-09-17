/*
============================================================================
Name : 10b.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to open a file with read write mode, write 10 bytes, move the file pointer by 10
bytes (use lseek) and write again 10 bytes.
 b. open the file with od and check the empty spaces in between the data

Date: 6 sep 2025
============================================================================
*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    printf("Dumping file contents with od -c:\n");
    system("od -c testfile.txt");

    printf("\nDumping file contents with od -x (hex view):\n");
    system("od -x testfile.txt");

    return 0;
}
/*
Output:

Dumping file contents with od -c:
0000000   A   B   C   D   E   F   G   H   I   J  \0  \0  \0  \0  \0  \0
0000020  \0  \0  \0  \0   1   2   3   4   5   6   7   8   9   0
0000036

Dumping file contents with od -x (hex view):
0000000 4241 4443 4645 4847 4a49 0000 0000 0000
0000020 0000 0000 3231 3433 3635 3837 3039
0000036
 */

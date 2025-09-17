/*
============================================================================
Name : 9.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to print the following information about a given file.
 a. inode
 b. number of hard links
 c. uid
 d. gid
 e. size
 f. block size
 g. number of blocks
 h. time of last access
 i. time of last modification
 j. time of last change

Date: 6 sep 2025
============================================================================
*/

#include <stdio.h>
#include <sys/stat.h>
#include <unistd.h>
#include <time.h>

int main(int argc, char *argv[]) {
    struct stat sb;

    if (argc != 2) {
	fprintf(stderr, "Usage: %s <filename>\n", argv[0]); return 1;
    }

    if (stat(argv[1], &sb) == -1) {
        perror("stat");
        return 1;
    }

    printf("File: %s\n", argv[1]);
    printf("Inode: %ld\n", (long) sb.st_ino);
    printf("Number of hard links: %ld\n", (long) sb.st_nlink);
    printf("UID: %d\n", sb.st_uid);
    printf("GID: %d\n", sb.st_gid);
    printf("Size: %ld bytes\n", (long) sb.st_size);
    printf("Block size: %ld\n", (long) sb.st_blksize);
    printf("Number of blocks: %ld\n", (long) sb.st_blocks);

    printf("Last access: %s", ctime(&sb.st_atime));
    printf("Last modification: %s", ctime(&sb.st_mtime));
    printf("Last status change: %s", ctime(&sb.st_ctime));

    return 0;
}
/*
Output:
devgv@VENOM2001:~/handon_list1$ gcc 9.c
devgv@VENOM2001:~/handon_list1$ ./a.out test.txt
File: test.txt
Inode: 52584
Number of hard links: 1
UID: 1000
GID: 1000
Size: 37 bytes
Block size: 4096
Number of blocks: 8
Last access: Sat Sep  6 09:41:24 2025
Last modification: Sat Sep  6 09:39:05 2025
Last status change: Sat Sep  6 09:39:05 2025
devgv@VENOM2001:~/handon_list1$
 */

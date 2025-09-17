/*
============================================================================
Name : 27c.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to execute ls -Rl by the following system calls
   c. execle 


Date: 7 sep 2025
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main() {
    char *envp[] = {NULL};
    execle("/bin/ls", "ls", "-Rl", NULL, envp);
    perror("execle failed");
    return 1;
}
/*
devgv@VENOM2001:~/handon_list1$ gcc 27c.c
devgv@VENOM2001:~/handon_list1$ ./a.out
.:
total 384
-rw-r--r-- 1 devgv devgv  1440 Sep  6 10:35 10a.c
-rw-r--r-- 1 devgv devgv  1051 Sep  6 11:05 10b.c
-rw-r--r-- 1 devgv devgv  1092 Sep  6 11:08 11a.c
-rw-r--r-- 1 devgv devgv  1111 Sep  6 11:23 11b.c
-rw-r--r-- 1 devgv devgv  1130 Sep  6 11:11 11c.c
-rw-r--r-- 1 devgv devgv  1469 Sep  6 12:57 12.c
-rw-r--r-- 1 devgv devgv  1490 Sep  6 12:26 13.c
-rw-r--r-- 1 devgv devgv  1627 Sep  6 12:34 14.c
-rw-r--r-- 1 devgv devgv   962 Sep  7 03:58 15.c
-rw-r--r-- 1 devgv devgv  1498 Sep  6 13:00 16a.c
-rw-r--r-- 1 devgv devgv  1612 Sep  6 13:00 16b.c
-rw-r--r-- 1 devgv devgv  1072 Sep  6 16:04 17a.c
-rw-r--r-- 1 devgv devgv  1954 Sep  6 16:04 17b.c
-rw-r--r-- 1 devgv devgv  1006 Sep  6 16:38 18a.c
-rw-r--r-- 1 devgv devgv  3761 Sep  6 16:38 18b.c
-rw-r--r-- 1 devgv devgv   757 Sep  6 16:43 19.c
-rw-r--r-- 1 devgv devgv  1299 Sep  4 05:43 1a.c
-rw-r--r-- 1 devgv devgv  1326 Sep  4 05:24 1b.c
-rw-r--r-- 1 devgv devgv  1560 Sep  4 05:28 1c.c
-rw-r--r-- 1 devgv devgv  3164 Sep  6 04:46 2.c
-rw-r--r-- 1 devgv devgv  1019 Sep  6 16:53 20.c
-rw-r--r-- 1 devgv devgv   861 Sep  7 05:14 21.c
-rw-r--r-- 1 devgv devgv  1237 Sep  7 04:38 22.c
-rw-r--r-- 1 devgv devgv  1796 Sep  7 04:39 23.c
-rw-r--r-- 1 devgv devgv  1070 Sep  7 04:43 24.c
-rw-r--r-- 1 devgv devgv  1552 Sep  7 04:47 25.c
-rw-r--r-- 1 devgv devgv   873 Sep  7 05:02 26a.c
-rw-r--r-- 1 devgv devgv   762 Sep  7 05:05 26b.c
-rw-r--r-- 1 devgv devgv  4383 Sep  7 05:14 27a.c
-rw-r--r-- 1 devgv devgv  4456 Sep  7 05:16 27b.c
-rw-r--r-- 1 devgv devgv   194 Sep  7 05:16 27c.c
-rw-r--r-- 1 devgv devgv     0 Sep  7 05:11 27d.c
-rw-r--r-- 1 devgv devgv     0 Sep  7 05:11 27e.c
-rw-r--r-- 1 devgv devgv  1005 Sep  6 06:26 3.c
-rw-r--r-- 1 devgv devgv   912 Sep  6 06:27 4.c
-rw-r--r-- 1 devgv devgv  1595 Sep  6 07:29 5.c
-rw-r--r-- 1 devgv devgv   688 Sep  6 08:52 6.c
-rw-r--r-- 1 devgv devgv  1973 Sep  6 09:43 7.c
-rw-r--r-- 1 devgv devgv  1162 Sep  6 10:39 8.c
-rw-r--r-- 1 devgv devgv  1757 Sep  6 10:33 9.c
-rwxr-xr-x 1 devgv devgv 16056 Sep  7 05:16 a.out
-rwxr-xr-x 1 devgv devgv 16504 Sep  6 15:59 book_ticket
-rwxr-xr-x 1 devgv devgv 16328 Sep  6 08:46 cp
-rw-r--r-- 1 devgv devgv     0 Sep  6 04:42 cr_file.txt
-rw-r--r-- 1 devgv devgv    35 Sep  6 11:06 dup2_test.txt
-rw-r--r-- 1 devgv devgv    30 Sep  6 11:04 dup_test.txt
-rw-r--r-- 1 devgv devgv   186 Sep  7 04:59 ex.c
-rw-r--r-- 1 devgv devgv    38 Sep  6 11:09 fcntl_test.txt
-rw-r--r-- 1 devgv devgv     0 Sep  6 06:19 file1.txt
-rw-r--r-- 1 devgv devgv     0 Sep  6 06:19 file2.txt
-rw-r--r-- 1 devgv devgv     0 Sep  6 06:19 file3.txt
-rw-r--r-- 1 devgv devgv     0 Sep  6 06:19 file4.txt
-rw-r--r-- 1 devgv devgv     0 Sep  6 06:19 file5.txt
-rw-r--r-- 1 devgv devgv    35 Sep  7 04:28 fork_output.txt
-rwxr-xr-x 1 devgv devgv 16248 Sep  6 12:23 ftype
-rw-r--r-- 2 devgv devgv     3 Sep  4 05:04 hardl1.txt
-rw-r--r-- 2 devgv devgv     3 Sep  6 08:46 hardl2.txt
-rwxr-xr-x 1 devgv devgv 16000 Sep  7 04:59 hello
-rwxr-xr-x 1 devgv devgv 16128 Sep  6 16:20 i_record
-rwxr-xr-x 1 devgv devgv 16264 Sep  6 15:54 init_ticket
-rw-r--r-- 1 devgv devgv    27 Sep  6 12:51 lockfile.txt
prw-r--r-- 1 devgv devgv     0 Sep  4 05:22 myfifo
prw-r--r-- 1 devgv devgv     0 Sep  4 05:26 myfifo1
-rw-r--r-- 2 devgv devgv     3 Sep  4 05:04 new1.txt
-rw-r--r-- 2 devgv devgv     3 Sep  6 08:46 new2.txt
-rwxr-xr-x 1 devgv devgv 16304 Sep  6 12:52 rd_lock
-rwxr-xr-x 1 devgv devgv 16760 Sep  6 16:25 record_lock
-rw-r--r-- 1 devgv devgv    60 Sep  6 16:29 records.txt
lrwxrwxrwx 1 devgv devgv    12 Sep  4 04:39 softlink.txt -> original.txt
lrwxrwxrwx 1 devgv devgv    13 Sep  4 04:51 softlink1.txt -> original1.txt
-rw-r--r-- 1 devgv devgv    37 Sep  6 09:39 test.txt
-rw-r--r-- 1 devgv devgv    30 Sep  6 10:32 testfile.txt
-rw-r--r-- 1 devgv devgv     2 Sep  6 16:05 ticket.txt
-rwxr-xr-x 1 devgv devgv 16304 Sep  6 12:51 wr_lock
 */

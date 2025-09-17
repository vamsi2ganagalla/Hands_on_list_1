/*
============================================================================
Name : 2.c
Author : Vamsi Ganagalla
Description : Write a C, Ansi-style program to write a simple program to execute in an infinite loop at the background. 
		Go to /proc directory and identify all the process related information in the corresponding proc directory.

Date: 4 sep 2025
============================================================================
*/

#include<stdio.h>
#include<unistd.h>

int main() {
    for (;;) {  
	    //inf loop
    }
}

/*
devgv@VENOM2001:~/handon_list1$ gcc 2.c
devgv@VENOM2001:~/handon_list1$ ./a.out &
[1] 2417
devgv@VENOM2001:~/handon_list1$ cd /proc/2417
devgv@VENOM2001:/proc/2417$ ls
arch_status  comm             fd                 latency    mountinfo   oom_adj        projid_map  smaps         syscall         wchan
attr         coredump_filter  fdinfo             limits     mounts      oom_score      root        smaps_rollup  task
auxv         cpuset           gid_map            loginuid   mountstats  oom_score_adj  sched       stack         timens_offsets
cgroup       cwd              io                 map_files  net         pagemap        schedstat   stat          timers
clear_refs   environ          ksm_merging_pages  maps       ns          patch_state    sessionid   statm         timerslack_ns
cmdline      exe              ksm_stat           mem        numa_maps   personality    setgroups   status        uid_map
devgv@VENOM2001:/proc/2417$ cat status
Name:   a.out
Umask:  0022
State:  R (running)
Tgid:   2417
Ngid:   0
Pid:    2417
PPid:   397
TracerPid:      0
Uid:    1000    1000    1000    1000
Gid:    1000    1000    1000    1000
FDSize: 256
Groups: 4 20 24 25 27 29 30 44 46 100 107 1000
NStgid: 2417
NSpid:  2417
NSpgid: 2417
NSsid:  397
Kthread:        0
VmPeak:     2572 kB
VmSize:     2552 kB
VmLck:         0 kB
VmPin:         0 kB
VmHWM:      1024 kB
VmRSS:      1024 kB
RssAnon:               0 kB
RssFile:            1024 kB
RssShmem:              0 kB
VmData:       92 kB
VmStk:       136 kB
VmExe:         4 kB
VmLib:      1748 kB
VmPTE:        40 kB
VmSwap:        0 kB
HugetlbPages:          0 kB
CoreDumping:    0
THP_enabled:    1
untag_mask:     0xffffffffffffffff
Threads:        1
SigQ:   1/31421
SigPnd: 0000000000000000
ShdPnd: 0000000000000000
SigBlk: 0000000000000000
SigIgn: 0000000000000000
SigCgt: 0000000000000000
CapInh: 0000000000000000
CapPrm: 0000000000000000
CapEff: 0000000000000000
CapBnd: 000001ffffffffff
CapAmb: 0000000000000000
NoNewPrivs:     0
Seccomp:        0
Seccomp_filters:        0
Speculation_Store_Bypass:       thread vulnerable
SpeculationIndirectBranch:      conditional enabled
Cpus_allowed:   fff
Cpus_allowed_list:      0-11
Mems_allowed:   00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000001
Mems_allowed_list:      0
voluntary_ctxt_switches:        0
nonvoluntary_ctxt_switches:     37
devgv@VENOM2001:/proc/2417$
 */

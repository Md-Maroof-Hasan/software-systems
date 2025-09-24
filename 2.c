/*
=============================================
Name : 2.c
Author : Md Maroof Hasan Khan
Description: Write a simple program to execute in an infinite loop at the b                ackground. Go to /proc directory and identify all the process                 related information in the corresponding proc directory
DAte : 19 August 2025
=============================================
*/

#include<unistd.h>
#include<stdio.h>

int main(){
	for(;;){
		printf("printing.....");
	}
	return 0;
}

/*
===========================================================
 	o/p->
 	to find the process id  ps -aux | grep 2.out
 	cd proc/65763/status 
 Name:	2.out
Umask:	0002
State:	R (running)
Tgid:	65763
Ngid:	0
Pid:	65763
PPid:	16495
TracerPid:	0
Uid:	1000	1000	1000	1000
Gid:	1000	1000	1000	1000
FDSize:	256
Groups:	4 24 27 30 46 122 135 136 1000
NStgid:	65763
NSpid:	65763
NSpgid:	65763
NSsid:	16495
Kthread:	0
VmPeak:	    2776 kB
VmSize:	    2776 kB
VmLck:	       0 kB
VmPin:	       0 kB
VmHWM:	    1280 kB
VmRSS:	    1280 kB
RssAnon:	       0 kB
RssFile:	    1280 kB
RssShmem:	       0 kB
VmData:	     224 kB
VmStk:	     132 kB
VmExe:	       4 kB
VmLib:	    1796 kB
VmPTE:	      48 kB
VmSwap:	       0 kB
HugetlbPages:	       0 kB
CoreDumping:	0
THP_enabled:	1
untag_mask:	0xffffffffffffffff
Threads:	1
SigQ:	0/14824
SigPnd:	0000000000000000
ShdPnd:	0000000000000000
SigBlk:	0000000000000000
SigIgn:	0000000000000000
SigCgt:	0000000000000000
CapInh:	0000000000000000
CapPrm:	0000000000000000
CapEff:	0000000000000000
CapBnd:	000001ffffffffff
CapAmb:	0000000000000000
NoNewPrivs:	0
Seccomp:	0
Seccomp_filters:	0
Speculation_Store_Bypass:	thread vulnerable
SpeculationIndirectBranch:	conditional enabled
Cpus_allowed:	f
Cpus_allowed_list:	0-3
Mems_allowed:	00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000001
Mems_allowed_list:	0
voluntary_ctxt_switches:	3360
nonvoluntary_ctxt_switches:	4038
x86_Thread_features:
x86_Thread_features_locked:

	then killing it   kill -9 65763
============================================================	
*/


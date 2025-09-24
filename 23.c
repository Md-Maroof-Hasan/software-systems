/*
==========================================
Name : 23.c
Author : Md Maroof Hasan Khan
Description:Write a program to create a Zombie state of the running program.
DAte :21 August 2025
=============================================
*/
#include <sys/types.h>
#include <unistd.h>
#include<stdio.h>

int main(){
	if(fork()){
		printf("parent id = %d\n",getppid());
		sleep(60);
	}
	else
		printf("child id = %d\n",getpid());
}	

/*
=========================================================
 o/p->

parent id = 10377
child id = 12557


mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ more /proc/12557/status
Name:	23.out
State:	Z (zombie)
Tgid:	12557
Ngid:	0
Pid:	12557
PPid:	12556
TracerPid:	0
Uid:	1000	1000	1000	1000
Gid:	1000	1000	1000	1000
FDSize:	0
Groups:	4 24 27 30 46 122 135 136 1000
NStgid:	12557
NSpid:	12557
NSpgid:	12556
NSsid:	10377
Kthread:	0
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
Mems_allowed:	00000000,00000000,00000000,00000000,00000000,00000000,00000000,0
0000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,
00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000
,00000000,00000000,00000000,00000000,00000000,00000000,00000001
Mems_allowed_list:	0
voluntary_ctxt_switches:	1
nonvoluntary_ctxt_switches:	0
x86_Thread_features:
x86_Thread_features_locked:
====================================================================
*/


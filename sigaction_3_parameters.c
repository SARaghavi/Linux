#include<stdio.h>
#include<stdlib.h>
#include<signal.h>
#include<string.h>



void handler(int num,siginfo_t *info,void *ucontext)
{
    printf("SIGINT recieved\n");
    printf("signal number=%d\n",info->si_signo);
    printf("pid of ender process is %d\n",info->si_pid);
}
int main()
{
    printf("process started\n");
    struct sigaction newact;
    memset(&newact,0,sizeof(newact));

    newact.sa_sigaction=handler;
    newact.sa_flags=SA_SIGINFO;

    sigaction(SIGINT,&newact,NULL);
    while(1);
}  
#include<stdio.h>
#include<stdlib.h>
#include<signal.h>
#include<string.h>

  
int count = 0;
void handler(int num, siginfo_t *info, void *ucontext)
{
      count++;
    printf("SIGINT received\n");
    printf("signal number = %d\n", info->si_signo);
    printf("pid of sender process is %d\n", info->si_pid);
    if(count == 5)
    {
        printf("5 signals handled. Next will be default action.\n");
        signal(SIGALRM, SIG_DFL);
    }
    alarm(2);  
}

int main()
{
    printf("process started\n");

    struct sigaction newact;
    memset(&newact, 0, sizeof(newact));

    newact.sa_sigaction = handler;
    newact.sa_flags = SA_SIGINFO;

    sigaction(SIGALRM, &newact, NULL);
     alarm(2); 

    while(1);
}
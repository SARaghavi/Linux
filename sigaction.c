#include<stdio.h>
#include<stdlib.h>
#include<signal.h>
#include<string.h>     


void handler(int num)
{
    printf("SIGINT recieved\n");
}
int main()
{
    printf("process started\n");
    struct sigaction newact;
    memset(&newact,0,sizeof(newact));

    newact.sa_handler=handler;//NO extra info

    sigaction(SIGINT,&newact,NULL);
    while(1);
}
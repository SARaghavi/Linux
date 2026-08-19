#include<stdio.h>
#include<stdlib.h>
#include<signal.h>   

void handler(int num)
{
    printf("SIGALAM recieved\n");
    alarm(5);
}


int main()
{
    printf("process started\n");
    signal(SIGALRM,handler);
    alarm(3);//it gives 3 sec of delay and thn executes handler in handler again 5 sec of delay it executs
    while(1);  
}
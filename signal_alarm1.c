#include<stdio.h>
#include<stdlib.h>
#include<signal.h>   

void handler(int num)
{
    printf("SIGALAM recieved\n");
}

int main()
{
    printf("process started\n");
    signal(SIGALRM,handler);
    alarm(3);
    alarm(10);//it executes 10sec of delay and thn executes handler
    while(1);  
}
//ONLY ONE alarm works alarm(10)
// Only one alarm timer exists per process ,,New alarm() → cancels previous one,,,Signal used → SIGALRM
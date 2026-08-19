#include<stdio.h>
#include<stdlib.h>
#include<signal.h>


void handler(int num)//check man signal 
{
    printf("hello world\n");//if u press ctrl c thn hello world is printed
    signal(SIGINT,SIG_IGN);//TO MAKE SIGNAL TO IGNORE
} 
int main()
{
    printf("process started\n");
    signal(SIGINT,handler);//registeration
    while(1);//to give signal,to keep process alive so tht we can send the signal
   //ctrl z to stop
}



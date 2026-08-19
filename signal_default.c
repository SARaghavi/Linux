#include<stdio.h>
#include<stdlib.h>
#include<signal.h>


void handler(int num)//check man signal 
{
    printf("hello world\n");//if u press ctrl c thn hello world is printed
    signal(SIGINT,SIG_DFL);//TO MAKE SIGNAL BACK TO DEFAULT ACTION
} 
int main()
{
    printf("process started\n");
    signal(SIGINT,handler);//registeration
    while(1);
}
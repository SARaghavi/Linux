#include<stdio.h>
#include<stdlib.h>
#include<signal.h>


void handler(int num)//check man signal 
{
    printf("hello world\n");//if u press ctrl c thn hello world is printed
    exit(0);//and exit
} 
int main()
{
    printf("process started\n");
    signal(SIGINT,handler);//registeration
    while(1);
}
//it executes pf thn while loop whn u try to give ctrl c thn signal func worksgoes to handler whn u give ctrl c prints
//hello world
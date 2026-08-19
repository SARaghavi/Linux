#include<stdio.h>
#include<stdlib.h>
#include<signal.h>


void handler(int num)//check man signal 
{
    printf("hello world\n");//if u press ctrl c thn hello world is printed
} 
int main()
{
    printf("process started\n");
    signal(SIGINT,handler);//registeration
    //while(1) is not ok to use because cpu is continusely running which is consumping so much power  to overcome we will use pause func
    pause();//it will work only for 1 signal
    printf("bye\n");
}
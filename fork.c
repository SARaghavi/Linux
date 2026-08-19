#include<stdio.h>
#include<unistd.h>

int main()
{
    printf("hello %d\n",getpid());
    int ret=fork();
    printf("world %d and return value is %d\n",ret,getpid());
}
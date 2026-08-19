#include<stdio.h>
#include<unistd.h>

int main()
{
    printf("pid of proces is %d\n",getpid());
    while(1);
}
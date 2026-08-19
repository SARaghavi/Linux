#include<stdio.h>
#include<unistd.h>

int main()
{
    int fd[2];
    int count=0;
    while(pipe(fd)!=-1)
    {
        count++;
        printf("fd[0]=%d,fd[1]=%d\n",fd[0],fd[1]);
    }
    printf("no. of pipe created %d",count);
    
}
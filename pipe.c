#include<stdio.h>
#include<unistd.h>

int main()
{
    int fd[2];
    int ret=pipe(fd);
    if(ret==-1)
    {
        perror("pipe failed\n");
        return 1;
    }

    printf("fd[0]=%d fd[1]=%d\n",fd[0],fd[1]);
}
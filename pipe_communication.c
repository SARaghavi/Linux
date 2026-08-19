#include<stdio.h>
#include<unistd.h>
#include<string.h>

int main()
{
    int fd[2];
    int ret=pipe(fd);
    
    //validate
    int pid=fork();
    if(pid==0)   
    {
        //child
        close(fd[1]);
        char buf[20];
        read(fd[0],buf,20);
        printf("data received:%s\n",buf);
    }
    else
    {
        //parent
        close(fd[0]);
        char msg[]="Hello";
        write(fd[1],msg,strlen(msg)+1);
        close (fd[1]);
    }


}
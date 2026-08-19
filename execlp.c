#include<stdio.h>
#include<unistd.h>

int main()
{
    printf("hello\n");
    int ret=fork();
    if(ret==0)
    {
        execlp("ls","ls",NULL);
    }
    else
    {
        int status;
        wait(&status);
        printf("world\n");
    }
   
    
}
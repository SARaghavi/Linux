#include<stdio.h>
#include<unistd.h>
int main()
{
    printf("process started\n");
    int ret=fork();

    if(ret==0)
    {
        //child
        printf("child started with id %d\n",getpid());
        sleep(5);
        printf("child terminated\n");
        return 1;

    }

    else
    {
        //parent
        printf("parent started\n");
        int status;
        int ret=wait(&status);
        printf("ret is %d\n",ret);
        printf("parent terminated\n");
        return 1;
    }
} 
#include<stdio.h>
#include<unistd.h>
int main()
{
    printf("process started\n");
    int ret=fork();

    if(ret==0)
    {
        //child
        printf("child started\n");
        sleep(5);
        printf("child terminated\n");
        return 1;

    }

    else
    {
        //parent
        printf("parent started\n");
        sleep(10);
        printf("parent terminated\n");
        return 1;
    }
}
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
        printf("id of parent is %d\n",getppid());
        sleep(5);
        printf("after sleep id of parent is %d\n",getppid());
        printf("child terminated\n");
        return 1;

    }

    else
    {
        //parent
        printf("parent started\n");
        sleep(3);
        printf("parent terminated\n");
        return 1;
    }
} 
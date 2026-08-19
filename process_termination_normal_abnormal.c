#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/wait.h>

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
        //int *ptr=NULL;
        //*ptr=NULL;//abnormal termination
       

    }

    else
    {
        //parent
        printf("parent started\n");
        int status;
        int ret=wait(&status);
        printf("ret is %d\n",ret);
        if(WIFEXITED(status))
        {
            printf("process terminates normally\n");
            printf("EXIT VALUE FOR CHID PROCESS IS: %d\n",WEXITSTATUS(status));//normal termination
        }
        else
        {
            printf("process terminates abnormally\n");
        }
        printf("parent terminated\n");
        return 1;
    }
} 
//wifexited(wstatus) checks hw child is terminated normal or abnormal
//WEXITSTATUS checks for only normal termination
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<signal.h>
#include<sys/wait.h>

void handler(int sig)
{
    printf("SIGCHLD received: Child terminated\n");
     wait(NULL); //collects status of child
}

int main()
{
    int pid;
    signal(SIGCHLD, handler);//it is signal given by os whn child teminates to avoid  zombie
    pid = fork();
    if(pid > 0)
    {
        // parent
        printf("Parent PID = %d\n", getpid());  
        while(1)
        {
            printf("Parent is Running\n");
            sleep(1);
        }
    }
    else if(pid == 0)
    {
        // child
        printf("Child PID = %d\n", getpid());
        sleep(3);
        printf("Child terminating\n");//until chid is terminated parent wont get terminated
        exit(0);
    }
}

// parent is “Working continuously”
// Child exits = “Notification arrives”
// Handler =“Auto-response system handling it instantly and sends to parent and removes the resources”
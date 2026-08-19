#include<stdio.h>
#include<stdlib.h>
#include<signal.h>
#include<string.h>


void handler(int num)
{
    for(int i=0;i<10;i++)
    {
        printf("signal number %d\n",num);
        sleep(1);
    }
}

int main()
{
    struct sigaction new_act;
    new_act.sa_handler=handler;
    new_act.sa_flags=0;

    //sigemptyset(&new_act.sa_mask);//to make bits 0

    //sigaddset(&new_act.sa_mask,SIGINT);
    //sigaddset(&new_act.sa_mask,SIGTSTP);cntrl z if u comment and check higher priority will execute 1st and if u give ctrl c it will change

    sigaction(SIGINT,&new_act,NULL);
    sigaction(SIGTSTP,&new_act,NULL);

    while(1);

//if remove comment if u remove comments if u give cmtrl z and cntrl c also 1st 1 will execute completely thn goes to  next
}
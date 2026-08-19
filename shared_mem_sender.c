#include<stdio.h>
#include<sys/shm.h>
#include<sys/ipc.h>
#include<fcntl.h>
#include<unistd.h>

int main()
{
    printf("id of sender %d\n",getpid());
    int shmid=shmget('A',4,IPC_CREAT | 0666);//shmget is used to give a unique id to shared memit is taken y shmid.A is name of share mem 4 no of bytes
    if(shmid==-1)    
    {
        printf("shmid creating failed\n");
    }

    int *ptr=shmat(shmid,NULL,0);//shmat will attach and give address of shared mem so tht from thier we can transfer data    
    printf("enter the data which you want to share to reciever process\n");
    scanf("%d",ptr);
    shmdt(ptr);//detach from share mem
    printf("data sent successfully\n");

}
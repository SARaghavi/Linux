#include<stdio.h>
#include<sys/shm.h>
#include<sys/ipc.h>
#include<fcntl.h>
#include<unistd.h>

int main()
{
    int shmid=shmget('A',4, 0666);//get unique no of shared mem
    if(shmid==-1)
    {
        printf("didnt get the id\n");
        return 1;
    }

    int *ptr=shmat(shmid,NULL,0);//attach and address
    printf("data recieved %d\n",*ptr);

    struct shmid_ds shminfo;
    shmctl(shmid,IPC_STAT,&shminfo);//Ipc_stat is used to get info abt cretor process

    printf("id of creator is %d\n",shminfo.shm_cpid);
    printf("id of process connected is %ld\n",shminfo.shm_nattch);

    shmctl(shmid,IPC_RMID,NULL);//delete shared mem 
    shmdt(ptr);//dettach

}

//to list all existing shared mem ipcs -m
//delete shared mem ipcrm -m
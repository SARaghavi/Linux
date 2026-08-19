#include<stdio.h>
#include<sys/shm.h>
#include<sys/ipc.h>
#include<fcntl.h>
#include<unistd.h>
#include<pthread.h>
#include<semaphore.h>

sem_t counter;
void *my_thread(void *arg)
{
     int shmid=shmget('A',40,IPC_CREAT | 0666);
    if(shmid==-1)    
    {
        printf("shmid creating failed\n");
    }

    char *ptr=shmat(shmid,NULL,0);
    printf("enter the string:");
    scanf("%[^\n]",ptr);
    shmdt(ptr);
    printf("data sent successfully\n");
}

void *my_thread_2(void *arg)
{
     int shmid=shmget('A',40,0666);
    if(shmid==-1)    
    {
        printf("shmid creating failed\n");
    }

    char *ptr=shmat(shmid,NULL,0);
   printf("data recieved %s\n",ptr);
    shmdt(ptr);
    printf("data sent successfully\n");
}
int main()
{
    pthread_t tid1,tid2;
    pthread_create(&tid1,NULL,my_thread,NULL);
    pthread_join(tid1,NULL);

    pthread_create(&tid2,NULL,my_thread_2,NULL);
    pthread_join(tid2,NULL);

   

}
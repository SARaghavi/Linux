#include<stdio.h>
#include<pthread.h>

void *thread(void *data)
{
    for(int i=0;i<10;i++)
    {
        printf("control inside the thread\n");
        sleep(1);
    }
}

int main()
{
    pthread_t tid1 ,tid2;
    pthread_create(&tid1,NULL,thread,NULL);
    sleep(3);
    printf("sending the cancellation request to the thread\n");
    pthread_cancel(tid1);//we r cancelling tid1 thread
    pthread_join(tid1,NULL);//it will clear resource,wait,return value is collected
}

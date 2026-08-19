#include<stdio.h>
#include<pthread.h>

void *thread(void *data)
{
    printf("thread cancellation state is changed to disabled\n");
    pthread_setcancelstate(PTHREAD_CANCEL_DISABLE,NULL);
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
    pthread_cancel(tid1);
    pthread_join(tid1,NULL);
}

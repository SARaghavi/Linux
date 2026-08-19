#include<stdio.h>
#include<pthread.h>

void *thread(void *data)
{
    printf("thread cancellation state is changed to enabled\n");
    pthread_setcancelstate(PTHREAD_CANCEL_ENABLE,NULL);
    pthread_setcanceltype(PTHREAD_CANCEL_DEFERRED,NULL);
    /*for(int i=0;i<10;i++)
    {
        printf("control inside the thread\n");//printf,sleep all r cancellation points where our thread gets terminated
        sleep(1);
    }*/
   while (1);//here we didnt give any cancellation point so it will b running until it gets cancellation point.
   //cancellation points r in man 7 pthread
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

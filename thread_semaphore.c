#include<stdio.h>
#include<pthread.h>
#include<semaphore.h>
//1. declare the semaphore object / variable
sem_t counter;
int g_data;
void *thread(void *data)
{
    while(1)
    {
        //3. locking the critical section
        sem_wait(&counter);
        g_data=0;
        g_data +=10;
        g_data +=20;
        printf("g_data is %d\n",g_data);
        //4. unlocking the critical section
        sem_post(&counter);
    }
}

int main()
{
    pthread_t tid1 ,tid2;
    //2. initialize the semaphore object/variable
    sem_init(&counter,0,1);
    pthread_create(&tid1,NULL,thread,NULL);
    pthread_create(&tid2,NULL,thread,NULL);
    pthread_join(tid1,NULL);
    pthread_join(tid2,NULL);
    //5. destroy the semaphore object/variable
    sem_destroy(&counter);

}
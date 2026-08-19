#include<stdio.h>
#include<pthread.h>
//1. declare the mutex object / variable
pthread_mutex_t lock;
int g_data;
void *thread(void *data)
{
    while(1)
    {
        //3. locking the critical section
        pthread_mutex_lock(&lock);
        g_data=0;
        g_data +=10;
        g_data +=20;
        printf("g_data is %d\n",g_data);
        //4. unlocking the critical section
        pthread_mutex_unlock(&lock);
    

    }
}

int main()
{
    pthread_t tid1 ,tid2;
    //2. initialize the mutex object/variable
    pthread_mutex_init(&lock,NULL);
    pthread_create(&tid1,NULL,thread,NULL);
    pthread_create(&tid2,NULL,thread,NULL);
    pthread_join(tid1,NULL);
    pthread_join(tid2,NULL);
    //5. destroy the mutex lock object/variable
    pthread_mutex_destroy(&lock);

}
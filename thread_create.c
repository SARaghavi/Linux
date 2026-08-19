#include<stdio.h>
#include<pthread.h>

void *my_thread(void *arg)
{
    printf("thread is running\n");
    return NULL;
}
int main()
{
    pthread_t tid;// pthread_t is data type
    pthread_create(&tid,NULL,my_thread,NULL);
    pthread_join(tid,NULL);// tid is for which thread to wait for,,, null is for collecting return values
    printf("main function ended\n");
}

// pthread_create()
//         ↓
// Kernel creates thread
//         ↓
// Kernel assigns Thread ID
//         ↓
// Stored in tid
#include<stdio.h>
#include<pthread.h>

void *my_thread(void *arg)
{
    int num = *(int *)arg;
    printf("number is %d\n",num);
    return NULL;
}
int main()
{
    pthread_t tid;
    int x=56;
    pthread_create(&tid,NULL,my_thread,&x);
    pthread_join(tid,NULL);
}
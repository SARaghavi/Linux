#include<stdio.h>
#include<pthread.h>

void *my_thread(void *arg)
{
    static int x=10;
    return &x;
}
int main()
{
    pthread_t tid;
    void *res;
    pthread_create(&tid,NULL,my_thread,NULL);
    pthread_join(tid,&res);//here we r collecting return value using res
    printf("return value:%d\n",*(int *)res);
}
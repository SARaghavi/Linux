#include<stdio.h>
#include<pthread.h>

typedef struct multiple_data
{
    int a;
    int b;
}data;


void *my_thread(void *arg)
{
    data *d1=(data*)arg;
    printf("value of a: %d",d1->a);
    printf("value of b: %d",d1->b);
}
int main()
{
    pthread_t tid;
    data d1;
    d1.a=23;
    d1.b=33;

    pthread_create(&tid,NULL,my_thread,&d1);
    pthread_join(tid,NULL);

}
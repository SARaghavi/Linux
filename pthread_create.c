#include<stdio.h>
#include<pthread.h>

void* print_a(void *data)
{
    while(1)
    {
        printf("a");
    }
}
void* print_b(void *data)
{
    while(1)
    {
        printf("b");
    }
}

int main()
{
    //print_a();
    //print_b();
    pthread_t tid1,tid2;
    pthread_create(&tid1,NULL,print_a,NULL);//2ND null is used for default behaviour
    pthread_create(&tid2,NULL,print_b,NULL);
    while(1);
}
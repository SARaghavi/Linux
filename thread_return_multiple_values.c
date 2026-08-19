#include<stdio.h>
#include<pthread.h>

typedef struct
{
    int sum;
    int product;
} result;

void* my_thread(void *arg)
{
    static result res;
    int a = 10, b = 5;
    res.sum = a + b;
    res.product = a * b;
    return &res;
}

int main()
{
    pthread_t tid;
    result *r;

    pthread_create(&tid, NULL, my_thread, NULL);
    pthread_join(tid, (void**)&r);
    printf("Sum = %d\n", r->sum);
    printf("Product = %d\n", r->product);

    return 0;
}t
#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

struct thread_ip {
    int start;
    int end;
};

void *factorial(void *arg) 
{
    struct thread_ip *ip = (struct thread_ip *)arg;
    unsigned long int *fact = malloc(sizeof(unsigned long int));
    *fact = 1;
    for (unsigned long int i = ip->start; i <= ip->end; i++) 
    {
        *fact *= i;
    }
    return (void *)(long)fact;
}

int main() 
{
    unsigned long int num;
    printf("Enter the number :");
    scanf("%ld", &num);

    if (num < 0) 
    {
        printf("Invalid number!\n");
        return 1;
    }

    pthread_t tid[3];
    struct thread_ip input[3];
    int a = num / 3;
    int start=a;
    int end =(start-a)+1;
    n=start-a;   
    unsignedd long int result;
    for (int i = 0; i < 3; i++)
     {
        pthread_create(&tid[i], NULL, factorial, &input[i]);
        result=pthread_join(tid[i],(void **)&factorial);
    }
    printf("%d",result);
   
}


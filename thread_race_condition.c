#include<stdio.h>
#include<pthread.h>

int g_data;//whn we r using global var it will go to data segment 
void *thread(void *data)//this will b created for both th1 and th2
{ 
    while(1)
    {
        g_data=0;
        g_data +=10;
        g_data +=20;
        printf("g_data is %d\n",g_data);

    }
}
//based on schdular it may execute for t1 or t2 so we get different ans noot only 30
// to check a.out | grep -v 30 
int main()
{
    pthread_t tid1 ,tid2;
    pthread_create(&tid1,NULL,thread,NULL);
    pthread_create(&tid2,NULL,thread,NULL);
    pthread_join(tid1,NULL);
    pthread_join(tid2,NULL);

}
#include<stdio.h>
#include<time.h>
//it will print time in terms of seconds.
int main()
{
    time_t var;
    time_t ret=time(&var);
    printf("%lu\n",ret);
}
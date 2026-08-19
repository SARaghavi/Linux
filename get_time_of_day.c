#include<stdio.h>
#include<sys/time.h>
//it is used to print seconds with micro second more prisize compare to time.c check man page easy to understand.
int main()
{
   struct timeval var;
   int ret=gettimeofday(&var,NULL);
   
        if(ret==-1)
        {
            perror("gettimeofday failed\n");
            return 1;
        }

        printf("no of sec:%lu\n",var.tv_sec);
        printf("no of micro second:%lu\n",var.tv_usec);

   
}
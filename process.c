#include<stdio.h>
#include<unistd.h>
int main()
{
    printf("PID of my process is: %d\n",getpid());//process id
    printf("PID of my parent process is:%d\n",getppid());//process parent id
}
//to  knw all the id's of process ps -aef
//only info abt the process which are run by shell ps
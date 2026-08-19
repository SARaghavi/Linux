#include<stdio.h>
#include<unistd.h>

int main()
{
    printf("hello\n");
    //execl("/bin/ls","ls","-l",(char *) NULL);//wrt root directory
    //execlp("ls","ls","-l",(char *) NULL);//wrt bin directory
    char *arr[]={"/bin/ls" , "ls", "-l", NULL};
    //execv (arr[0],arr+1);
    execvp(arr[1],arr+1);
    printf("world\n");
}
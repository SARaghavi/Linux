#include<stdio.h>
#include<unistd.h>

int main()
{
    printf("hello\n");
    int ret=fork();
    
    switch(ret)
    {
        case -1:
        printf("fork failed\n");
        break;

        case 0:
        printf("bye\n");//since return value of child is 0 so child is bye
        break;

        default :
        printf("world\n");// since return value is child address so prints world by parent 

    }
}
#include<stdio.h>
#include<sys/stat.h>
#include<sys/types.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>
#include<errno.h>

int main()
{
    int fd=open("out.txt",O_CREAT | O_WRONLY,0666);
    if(fd==-1)
    {
        perror("unable to open file\n");
    }

    //if u close stdout now itself we will not b knwing hw to open stdout s we dont hv address of it.

    int new_stdout=dup(1);// so we r takin dup of it
    close(1);// dup2(fd,1)

    int new_fd=dup(fd);//in 1 address this is created so tht we can print the data in file
    printf("hello\n");
    fflush(NULL);
    close(new_fd);//dup2(new_stdout,1)

    dup(new_stdout);//it will go to 1 place and print it to terminal
    printf("world\n");
    fflush(NULL);
}
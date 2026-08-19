#include<stdio.h>
#include<sys/stat.h>
#include<sys/types.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>
#include<errno.h>


//int dup(int oldfd);
int main()
{
    int fd=open("out.txt",O_CREAT | O_WRONLY,0666);
    if(fd==-1)
    {
        perror("unable to open file\n");
    }
    printf("hello\n");//prints on terminal
    close(1);//closing stdout file so we cannot print on terminal where in file descriptor 1 is empty
    int new_fd=dup(fd);//we are taking duplicate of fd to new_fd so tht fd will take 1 as file descriptor.
    printf("world\n");//prints in file because 1 is for stdout but we hv closed it and kept file     
    fflush(NULL);

    
}
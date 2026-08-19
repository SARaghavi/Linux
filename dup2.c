#include<stdio.h>
#include<sys/stat.h>
#include<sys/types.h>
#include<fcntl.h>
#include<unistd.h>

int main()
{
    int fd = open("out.txt", O_CREAT | O_WRONLY | O_TRUNC, 0666);
    if(fd == -1)
    {
        perror("unable to open file");
        return 1;
    }

    int new_stdout = dup(1);   
    dup2(fd, 1);//fd is dup and 1 is to close stdout and replace thtplace with fd

    printf("hello\n");
    fflush(stdout);

    dup2(new_stdout, 1);
    printf("world\n");  
    fflush(stdout);

    close(fd);
    close(new_stdout);
}
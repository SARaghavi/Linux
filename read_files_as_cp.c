#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>

int main(int argc, char *argv[])
{
    int fd1 = open(argv[1], O_RDONLY);
    if(fd1 == -1)
    {
        perror("Source open failed");
        return 1;
    }

    int fd2 = open(argv[2], O_WRONLY | O_CREAT, 0644);
    if(fd2 == -1)
    {
        perror("Destination open failed");
        return 1;
    }

    char buf[5];
    int ret;
    while((ret = read(fd1, buf, 5))!=0)
    {
        write(fd2, buf, ret);
    }

    close(fd1);
    close(fd2);
}
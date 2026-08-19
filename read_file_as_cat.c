#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main(int argc, char *argv[])
{
    if(argc != 2)
    {
        printf("pass the file\n");
        return 1;
    }

    int fd = open(argv[1], O_RDONLY);
    if(fd == -1)
    {
        perror("File open failed");
        return 1;
    }

    char buf[5];
    int ret;
    while((ret = read(fd, buf, 5))!=0)
    {
        write(1, buf, ret);// 1 = stdout
    }

    close(fd);
}
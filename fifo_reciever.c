#include<stdio.h>
#include<sys/stat.h>
#include<sys/types.h>
#include<fcntl.h>
#include<string.h>
#include<unistd.h>

#define FILENAME "/tmp/MYFIFO1"

int main()
{
    int fd = open(FILENAME, O_RDONLY);
    if(fd == -1)
    {
        perror("open failed\n");
        return 1;
    }

    char buf[50];
    read(fd, buf, 50);

    printf("data recieved :  %s\n", buf);
    close(fd);
}
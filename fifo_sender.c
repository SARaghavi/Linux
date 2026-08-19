#include<stdio.h>
#include<sys/stat.h>
#include<sys/types.h>
#include<fcntl.h>
#include<string.h>
#include<unistd.h>

#define FILENAME "/tmp/MYFIFO1"

int main()
{
    int ret = mknod(FILENAME, S_IFIFO | 0666, 0);
    if(ret == -1)
    {
        perror("MKNOD failed\n");
        return 1;
    }
    int fd = open(FILENAME, O_WRONLY);
    if(fd == -1)
    {
        perror("open failed\n");
        return 1;
    }

    char msg[] = "Hello";
    write(fd, msg, strlen(msg)+1);  
    close(fd);
}

//mknod is func tht creates a file as fifo for comm
//gcc fifo_sender.c -o s
//gcc fifo_reciever.c -o r
// ./s
// ./r   
//once u execute thn change file name to execute again or else gives error
//ssize_t write(int fd, const void *buf, size_t count);

#include<stdio.h>
#include<sys/stat.h>
#include<sys/types.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>


int main()
{
      int fd=open("new.txt", O_CREAT | O_WRONLY,0666);
      if(fd==-1)
      {
            perror("open failed\n");
            return 1;
      }
      printf("file opened successfully\n");
      char msg[20];   
      printf("enter the message which you want to store in file\n");
      scanf("%[^\n]",msg);
      int ret=write(fd,msg,strlen(msg)+1);//int ret=write(1,msg,strlen(msg)+1);1 indicates stdout  to print the msg in terminal
      //msg+1:1 is used for null character
      if(ret==-1)
      {
            perror("writing failed\n");
      }
}
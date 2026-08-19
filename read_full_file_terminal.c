//ssize_t read(int fd, void *buf, size_t count);
#include<stdio.h>
#include<sys/stat.h>
#include<sys/types.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>


int main()
{
      int fd=open("new.txt", O_RDONLY);
      if(fd==-1)
      {
            perror("open failed\n");
            return 1;
      }
      printf("file opened successfully\n");
      char buf[5]={0}; 
      int ret; 
      while((ret=read(fd,buf,5))!=0)
      {
            write(1,buf,ret);//1 means to the terrminal as 1 is stdout
      } 
}
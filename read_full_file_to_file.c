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
      int fdw=open("out.txt",O_CREAT | O_WRONLY,0666);
      char buf[5]={0}; 
      int ret; 
      while((ret=read(fd,buf,5))!=0)
      {
            write(fdw,buf,ret);
      } 
}
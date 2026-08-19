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
      char buf[50]={0};   
      int ret = read(fd,buf,5);
      printf("ret=%d\n",ret);
      printf("%s\n",buf);
}
#include<stdio.h>
#include<sys/stat.h>
#include<sys/types.h>
#include<errno.h>
#include<fcntl.h>


int main()
{
      int fd=open("essci.txt",O_EXCL | O_CREAT | O_WRONLY,0666);
      if(fd==-1)
      {
            if(errno == EEXIST)
            {
                  perror("open failed because of file is already exist\n");
            }
            return 1;
      }

      printf("file opened successfully fd%d\n",fd);
}
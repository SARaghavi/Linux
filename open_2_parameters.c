//flags:  O_RDONLY,  O_WRONLY,  or   O_RDWR.  These request opening the file read-only, write-only, or read/write
//in read mode if file is existing it will open or else it will give error
// whn files r exxisting thn only go with 2 parameters.
//int open(const char *pathname, int flags);
#include<stdio.h>
#include<sys/stat.h>
#include<sys/types.h>

int main()
{
      int fd=open("essci.txt",O_WRONLY);
      if(fd==-1)
      {
            perror("failed\n");
            return 1;
      }

      printf("file opened successfully\n");
}
//O_EXCL: Create the file, but if it already exists, give error.
//int open(const char *pathname, int flags, mode_t mode);
#include<stdio.h>
#include<sys/stat.h>
#include<sys/types.h>

int main()
{
      int fd=open("essci.txt",O_EXCL | O_CREAT | O_WRONLY,0666);
      if(fd==-1)
      {
            perror("failed\n");
      }

      printf("file opened successfully\n");
}
//O_CREAT: If the file does not exist, it will be created.If file already exists:It will just open it normally (no error).
//int open(const char *pathname, int flags, mode_t mode);
#include<stdio.h>
#include<sys/stat.h>
#include<sys/types.h>

int main()
{
      int fd=open("essci.txt",O_CREAT | O_WRONLY,0666);
      if(fd==-1)
      {
            perror("failed\n");
      }

      printf("file opened successfully\n");
}
#include<stdio.h>
#include<unistd.h>
#include<string.h>

int main()
{
    int fd[2];
    int ret=pipe(fd);
    
    //validate
    int pid=fork();
    if(pid==0)
    {
        //child
        close(fd[1]);
        dup2(fd[0],0);
        execl("/bin/wc","wc",(char *) NULL);   
        close(fd[0]);
    }
    else
    {
        //parent
        close(fd[0]);
        dup2(fd[1],1);
        execl("/bin/ls","ls",(char *) NULL);
        close (fd[1]);
    }
//here we r not using fd[0] fd[1] direclt we r using dup2 s\m call because whn u call execl thn it 
// replace whole code with execl the code below it will not b their.
//excel can replace whole code with execl foroly tht particular process.


}
#include<stdio.h>
#include<unistd.h>
int main(int argc,char *argv[])
{
    int i=0;
    while(argv[i]!=NULL)
        printf("%s_____, ", argv[i++]);
    int ret;
    while((ret=getopt (argc,argv,"lwc"))!=-1)//whn it is = to -1 we hv come to end of command line arguments
    {
        printf("option char is %c\n",ret);
    }
    printf("option char is %d\n",ret);
      i=0;
    while(argv[i]!=NULL)
        printf("%s_____, ", argv[i++]);//rearranging lwc 1st and 2nd files
    printf("\noptindex char is %d\n",optind);//it gives from where files  index starts   
}
//getopt is a function,which gives the value which r starting from "-" like -l it return l -w it returns w -c returns c 
// file index,gives rearranging of lcw and thn files,indntify flags lwc
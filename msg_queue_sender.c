#include<stdio.h>
#include<sys/msg.h>
#include<sys/ipc.h>
#include<unistd.h>
#include<string.h>

struct msgbuf
{
    long mtype;        
    char mtext[100];   
};

int main()
{
    printf("id of sender %d\n", getpid());
    int msgid = msgget('A', IPC_CREAT | 0666); // create message queue using key 'A' is key, 0666 permissions
    if(msgid == -1)
    {
        printf("message queue creation failed\n");
        return 1;
    }

    struct msgbuf msg;
    msg.mtype = 1;
    printf("enter message to send:\n");
    scanf(" %[^\n]", msg.mtext);
    msgsnd(msgid, &msg, sizeof(msg.mtext), 0);//send message to queue
    printf("message sent successfully\n");
}
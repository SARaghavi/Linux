#include<stdio.h>
#include<sys/msg.h>
#include<sys/ipc.h>
#include<unistd.h>

struct msgbuf
{
    long mtype;        
    char mtext[100];  
};

int main()
{
    int msgid = msgget('A', 0666);// get existing message queue using same key
    if(msgid == -1)
    {
        printf("failed to get message queue\n");
        return 1;
    }

    struct msgbuf msg; 
    msgrcv(msgid, &msg, sizeof(msg.mtext), 1, 0);//receive message from queue
    printf("message received: %s\n", msg.mtext);
    msgctl(msgid, IPC_RMID, NULL);// delete message queue
}
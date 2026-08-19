#include <stdio.h>
#include <sys/shm.h>
#include <sys/ipc.h>
#include <unistd.h>
#include <fcntl.h>
#include <semaphore.h>
#include <string.h>

#define SHM_KEY 65

int main() {
    sem_t *sem = sem_open("/mysem", O_CREAT, 0666, 1); 

    int shmid = shmget(SHM_KEY, 100, IPC_CREAT | 0666); 
    if (shmid == -1) {
        perror("shmget failed");
        return 1;
    }

    char *ptr = shmat(shmid, NULL, 0); 
    if (ptr == (char*)-1) {
        perror("shmat failed");
        return 1;
    }

    sem_wait(sem);

    printf("Enter the string: ");
    scanf(" %[^\n]", ptr);

    printf("Data sent successfully\n");

    sem_post(sem); 
    shmdt(ptr); 
    sem_close(sem); 

    return 0;
}
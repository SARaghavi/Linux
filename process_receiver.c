#include <stdio.h>
#include <sys/shm.h>
#include <sys/ipc.h>
#include <unistd.h>
#include <fcntl.h>
#include <semaphore.h>
#include <string.h>

#define SHM_KEY 65

int main() {
    sem_t *sem = sem_open("/mysem", 0); 
    int shmid = shmget(SHM_KEY, 100, 0666); 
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

    printf("Data received: %s\n", ptr); 

    sem_post(sem); 
    shmdt(ptr); 
    sem_close(sem); 
    sem_unlink("/mysem"); 
    shmctl(shmid, IPC_RMID, NULL); 

    return 0;
}
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <sys/shm.h>
#include <errno.h>

int main()
{
	int shmid;
	shmid=shmget(0x01,100,0);
	if(shmid==-1)
	{
		perror("shmget");
		exit(EXIT_FAILURE);
	}
	char *ptr=shmat(shmid,NULL,0);
	if(ptr==(char*)-1)
	{
		perror("shmat");
		exit(EXIT_FAILURE);
	}
	printf("reading operation is  successfull from sharedmemory %s\n",ptr);
	shmctl(shmid,IPC_RMID,NULL);
	sleep(20);
	shmdt(ptr);
	exit(EXIT_SUCCESS);
}

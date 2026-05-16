#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <sys/shm.h>
#include <errno.h>

int main()
{
	umask(0);
	int shmid;
	shmid=shmget(0x01,100,IPC_CREAT|0666);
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
	scanf("%s",ptr);
	printf("writing operation is  successfull in sharedmemory\n");
	shmdt(ptr);
	exit(EXIT_SUCCESS);
}

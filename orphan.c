#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
int main()
{
	int ret=fork();
	if(ret==-1)
	{
		perror("fork");
		exit(EXIT_FAILURE);
	}
	else if(ret==0)
	{
	printf("This is child process pid is %d\n and parent process pid is %d\n",getpid(),getppid());
	sleep(5);
	printf("After parent termination ppid in child is  %d\n",getppid());
	exit(EXIT_SUCCESS);
	}
        else
	{
		printf("This is parent process id %d\n",getpid());
		sleep(2);
		printf("parent process terminated\n");
	}
	return 0;
}

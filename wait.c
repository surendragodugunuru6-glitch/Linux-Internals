#include <stdio.h>
#include <fcntl.h>
#include <sys/types.h>
#include <unistd.h>
#include <errno.h>
#include <stdlib.h>
#include <sys/wait.h>

int main()
{
	int ret;
	int status;
	ret=fork();
	switch(ret)
	{
		case -1 : 
			  perror("fork");
			  exit(EXIT_FAILURE);
		case 0 :
			  printf("The child process pid is %d\n",getpid());
			  sleep(5);
			  printf("The child process got terminated\n");
			  exit(EXIT_SUCCESS);
		default:
			  printf("The parent process pid is %d\n",getpid());
			  if(wait(&status)==-1)
			  {
                              perror("wait");
			      exit(EXIT_FAILURE);
			  }
			  if(WIFEXITED(status))
			  {
                               printf("The child %d is terminated normally with value %d\n",ret,WEXITSTATUS(status));
			  }
			  else
			  {
                              printf("The child %d is terminated abnormally\n",ret);
			  }
			  sleep(10);
			  printf("parent process got terminated\n");
			  exit(EXIT_SUCCESS);
	}
	return 0;
}

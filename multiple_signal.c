#include <stdio.h>
#include <unistd.h>
#include <signal.h>
void handler(int signum)
{
        switch(signum)
	{
          case SIGINT :

        	printf("SIGINT arrives\n");
		break;
	  case SIGTSTP :

         	printf("SIGTSTP arrives\n");
		break;
         case SIGALRM :

        	printf("SIGALRM arrives\n");
		break;
	}
}
int main()
{
	//signal(SIGINT,SIG_IGN);
	signal(SIGINT,handler);
	signal(SIGALRM,handler);
	signal(SIGTSTP,handler);
	alarm(3);
	while(1)
	{
		printf("Inside main\n");
		sleep(1);
	}
	return 0;
}

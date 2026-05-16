#include <stdio.h>
#include <unistd.h>
#include <signal.h>
void handler(int signum)
{
	printf("SIGINT arrives\n");
}
int main()
{
	struct sigaction act,oldact;
	act.sa_handler=handler;
	//signal(SIGINT,SIG_IGN);
	//signal(SIGINT,handler);
	 sigaction(SIGINT,&act,&oldact);
	while(1)
	{
		printf("Inside main\n");
		sleep(1);
	}
	return 0;
}

#include <stdio.h>
#include <unistd.h>
#include <signal.h>
#include <stdlib.h>
void handler(int signum,siginfo_t *info,void *dummy)
{
	printf("SIGINT arrived and sa process id signal %d\n",info->si_pid);
}
int main()
{
	struct sigaction act,oldact;
	act.sa_sigaction=handler;
	act.sa_flags=SA_SIGINFO;
	//signal(SIGINT,SIG_IGN);
	//signal(SIGINT,handler);
	 sigaction(SIGINT,&act,NULL);
	while(1)
	{
		printf("Inside main\n");
		sleep(1);
	}
	return 0;
}

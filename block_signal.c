#include <stdio.h>
#include <unistd.h>
#include <signal.h>
void handler(int signum)
{
    int i=10;
    while(i--)
    {
	printf("%d signum  ARRIVES INSIDE\n",signum);
	sleep(2);
    }	
}
int main()
{
//signal(SIGINT,SIG_IGN);
        struct sigaction act;
	act.sa_handler=handler;
	sigemptyset(&(act.sa_mask));
	sigaddset(&(act.sa_mask),SIGTSTP);
       //	signal(SIGINT,handler);
       //	signal(SIGALRM,handler);
       	sigaction(SIGTSTP,&act,NULL);
	sigaction(SIGINT,&act,NULL);
       //	alarm(3);
	while(1)
	{
		printf("Inside main\n");
		sleep(1);
	}
	return 0;
}

#include <stdio.h>
#include <unistd.h>
#include <signal.h>
void handler(int signum)
{
	printf("SIGINT arrives\n");
}
int main()
{
	//signal(SIGINT,SIG_IGN);
	signal(SIGINT,handler);
	while(1)
	{
		printf("Inside main\n");
		sleep(1);
	}
	return 0;
}

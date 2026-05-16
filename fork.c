#include <stdio.h>
#include <stdlib.h>
int main()
{
	printf("Before fork\n");
	int pid=getpid();
	fork();
	if(pid==getpid())
	printf("This is parent\n");
        else
	printf("This is child\n");
	return 0;
}

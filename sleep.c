#include <stdio.h>
#include <stdlib.h>
int main()
{
	printf("Before system call\n");
	system("sleep 20");
	printf("After system call\n");
}

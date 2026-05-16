#include <stdio.h>
#include <stdlib.h>
int main()
{
	printf("Before system call\n");
	system("sleep 5");
	printf("After sytem call");
	
}

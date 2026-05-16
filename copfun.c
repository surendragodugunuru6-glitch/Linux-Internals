#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int my_copy(int fd1,int fd2)
{
	char ch;
	while(read(fd1,&ch,1)!=0)
	{
		write(fd2,&ch,1);
	}
}

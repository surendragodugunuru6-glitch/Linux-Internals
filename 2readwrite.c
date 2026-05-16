#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <errno.h>
#include <fcntl.h>

int main()
{
	int fd=open("file.txt",O_RDONLY);
	if(fd==-1)
	{
		perror("open");
		return -1;
	}
	printf("successfully file is opened\n");
	int ret;
	char data[20];
	while((ret=read(fd,data,20))!=0)
	{
		write(1,data,ret);
	}
	close(fd);
}


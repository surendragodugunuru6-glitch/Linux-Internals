#include <unistd.h>
#include <fcntl.h>
#include <stdio.h>
#include <sys/stat.h>
#include <sys/types.h>

int main()
{
	umask(0);
	int fd;
	fd=open("source.txt",O_RDONLY,0444);
	if(fd==-1)
	{
		perror("open");
	}
	printf("Succesfully read\n");
	char data[1000];
	int ret;
	ret=read(fd,data,1000);
        close(fd);
	umask(0);
	fd=open("dest.txt",O_WRONLY,0333);
	if(fd==-1)
	{
		perror("open");
	}
	write(fd,data,ret);
	printf("Successfully written\n");
	close(fd);
}



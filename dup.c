#include <stdio.h>
#include <fcntl.h>
#include <sys/types.h>
#include <unistd.h>
#include <errno.h>
#include <sys/stat.h>

int main()
{
	umask(0);
	int fd;
	fd=open("file1.txt",O_CREAT|O_WRONLY,0777);
	if(fd==-1)
	{
		perror("open");
		return -1;
	}
	printf("Printed on stdout\n");
	int stdout_fd=dup(1);
	dup2(fd,1);
	printf("printed on file1.txt\n");
	close(1);
	dup(stdout_fd);
	printf("printed again on stdout\n");
	close(fd);
	close(1);
	return 0;
}


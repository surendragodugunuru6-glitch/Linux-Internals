#include <stdio.h>
#include <fcntl.h>
#include <errno.h>
#include <sys/stat.h>
#include <unistd.h>

int main()
{
	umask(0);
	int fd;
        fd=open("file.txt",O_WRONLY|O_CREAT,0666);
	if(fd==-1)
	{
		perror("open");
	/*	if(errno==ENOENT)
			printf("file.txt is not present\n");
		else if(errno==EACCES)
			printf("file access denied\n");*/
	}
	printf("file.txt is sucessfully opened\n");
	return 0;
}

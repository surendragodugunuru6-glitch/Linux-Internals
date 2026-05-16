#include <stdio.h>
#include <errno.h>
#include <fcntl.h>
int main()
{
	int fd;
	fd=open("file.txt",O_RDONLY);
	if(fd==-1)
	{
          perror("open");
	  if(errno==EACCES)
	  {
                printf("File permission is not given\n");
	  }
	  else if(errno==ENOENT)
	  {
		  printf("File is not there\n");
	  }
	  return 0;
	}
	printf("file is successfully opened\n");
}


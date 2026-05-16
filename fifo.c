#include <stdio.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <errno.h>
#include <sys/types.h>
#include <stdlib.h>
#include <unistd.h>

int main()
{
   umask(0);
   if(mkfifo("myfifo",0666)==-1)
   {
	   perror("mkfifo");
	   exit(EXIT_FAILURE);
   }
   int fd=open("myfifo",O_WRONLY);
   if(fd==-1)
   {
	   perror("open");
	   exit(EXIT_FAILURE);
   }
   if(write(fd,"Hello process2!!!",18)==-1)
   {
	   perror("write");
	   exit(EXIT_FAILURE);
   }
   printf("writing successfull\n");
   close(fd);
   exit(EXIT_SUCCESS);
}


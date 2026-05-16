#include <stdio.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <errno.h>
#include <sys/types.h>
#include <stdlib.h>
#include <unistd.h>

int main()
{
   int fd=open("myfifo",O_RDONLY);
   if(fd==-1)
   {
           perror("open");
           exit(EXIT_FAILURE);
   }
   char data[18];
   if(read(fd,data,18)==-1)
   {
           perror("read");
           exit(EXIT_FAILURE);
   }
   printf("reading successfull and the data is  %s",data);
   close(fd);
   exit(EXIT_SUCCESS);
}

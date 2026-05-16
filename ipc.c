#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <errno.h>
#include <unistd.h>
#include <sys/wait.h>


int main()
{
   int fd[2];
   if(pipe(fd)==-1)
   {
     perror("pipe");
     exit(EXIT_FAILURE);
   }
   int ret;
   ret=fork();
   if(ret==0)
   {
     close(fd[0]);
     dup2(fd[1],1);
     execlp("ls","ls",NULL);
     exit(EXIT_SUCCESS);
   }
   int ret2;
   ret2=fork();
   if(ret2==0)
   {
     close(fd[1]);
     dup2(fd[0],0);
     execlp("wc","wc",NULL);
     exit(EXIT_SUCCESS);
   }
}


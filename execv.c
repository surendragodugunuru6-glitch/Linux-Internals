#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main()
{
  char *cmd[]={"ls","-l","-a","-h",NULL};
  printf("Before executing the ls\n");
  int ret=fork();
  if(ret==0)
  {
     execv("/bin/ls",cmd);
  }
  else
  {
	  wait(NULL);
  printf("After executing ls\n");
  }
}

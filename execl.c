#include <stdio.h>
#include <unistd.h>

int main()
{
  printf("Before executing the ls\n");
  execlp("ls","ls","-l","-a","-h",NULL);
  printf("After executing ls\n");
}

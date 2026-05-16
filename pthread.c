#include <stdio.h>
#include <pthread.h>
#include <unistd.h>


void *PrintX(void *arg)
{
       while(1)
       {
        printf("X\n");
       }
       return (void*) NULL;
}

void *PrintO(void *arg)
{
    while(1)
    {
      printf("O\n");
    }
    return (void*) NULL;

}

int main()
{
  pthread_t tid1,tid2;
  if((pthread_create(&tid1,NULL,PrintX,NULL))!=0)
  {
	  printf("Thread is not created\n");
	  return 1;
  }
  if((pthread_create(&tid2,NULL,PrintO,NULL))!=0)
  {
	  printf("Thread is not created\n");
	  return 1;
  }

  pthread_join(tid1,NULL);
  pthread_join(tid2,NULL);

  printf("Back in main thread\n");
  return 0;
}


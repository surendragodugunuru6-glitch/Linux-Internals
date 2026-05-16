#include <stdio.h>
#include <pthread.h>
#include <unistd.h>
int count;
pthread_mutex_t lock;
void *PrintX(void *arg)
{
       while(1)
       {
	  pthread_mutex_lock(&lock);
          count=0;
	  count=count+5;
	  count+=10;
	  printf("%d\n",count);
	  pthread_mutex_unlock(&lock);
       }
       return (void*) NULL;
}


int main()
{
  pthread_t tid1,tid2;
  pthread_mutex_init(&lock,NULL);
  if((pthread_create(&tid1,NULL,PrintX,NULL))!=0)
  {
	  printf("Thread is not created\n");
	  return 1;
  }
  if((pthread_create(&tid2,NULL,PrintX,NULL))!=0)
  {
	  printf("Thread is not created\n");
	  return 1;
  }

  pthread_join(tid1,NULL);
  pthread_join(tid2,NULL);

  pthread_mutex_destroy(&lock);

  printf("Back in main thread\n");
  return 0;
}


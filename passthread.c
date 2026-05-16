#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

typedef struct data{
   int a;
   char b;
   double c;
}data_t;
void *PrintX(void *arg)
{
       data_t *arr=(data_t *)arg;
       printf("%d %c %f\n",arr->a,arr->b,arr->c);
       return (void*) NULL;
}

int main()
{
  pthread_t tid1;
  data_t data[2]={5,'a',20.50};
  if((pthread_create(&tid1,NULL,PrintX,(void*)data))!=0)
  {
	  printf("Thread is not created\n");
	  return -1;
  }
  pthread_join(tid1,NULL);

  printf("Back in main thread\n");
  return 0;
}


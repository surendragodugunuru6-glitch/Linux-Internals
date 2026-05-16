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
        int *ptr=(int*)arg;
       return (void*) (long) ptr[0]+ptr[1];
}

int main()
{
  int *res;
  pthread_t tid1;
  int data[2]={20,30};
  if((pthread_create(&tid1,NULL,PrintX,(void*)data))!=0)
  {
	  printf("Thread is not created\n");
	  return -1;
  }
  pthread_join(tid1,(void **)&res);
  printf("The return data is %d\n",res);
  printf("Back in main thread\n");
  return 0;
}


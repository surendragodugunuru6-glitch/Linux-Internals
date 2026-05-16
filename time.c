#include <stdio.h>
#include <time.h>

int main()
{
	//time_t time(time_t *_Nullable tloc);
	time_t mytime;
	//mytime=time(NULL);
	if(time(&mytime)==(time_t)-1){
		printf("Error: Time systemcall failed\n");

		perror("time"); //print the error depends on error variable
	}
	printf("time as the no.of seconds since epoch - %ld\n",mytime);
	return 0;
}

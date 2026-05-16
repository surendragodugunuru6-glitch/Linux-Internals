#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <errno.h>
#include <stdlib.h>

int main(int argc,char *argv[])
{
	if(argc<=2)
	{
		int fd1;
		fd1=open(argv[1],O_RDONLY);
		if(fd1==-1)
                {
		  perror("fd1");
		}
		else 
		{
			int fd2;
			fd2=open(argv[2],O_CREAT|O_EXCL|O_WRONLY,0666);
			if(fd2==-1)
			{
				if(errno==EEXIST)
				{
				 char ch;
				 printf("You want to overwite the info Y/N");
				 scanf("%c",ch);
				 if(ch=='Y')
				 {
					 open("fd1",O_TRUNC,O_RDONLY);
					 my_copy(fd1,fd2); 
					 exit(EXIT_SUCCESS);
				 }
				 else
				 {
					 exit(EXIT_FAILURE);
				 }
				}
			}
			else
			{
				my_copy(fd1,fd2);
				exit(EXIT_SUCCESS);
			}
		
		}
	}
	else if(argc>=3)
	{
		printf("Enough arguments are not sent to copy");
	}
}	

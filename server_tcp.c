#include <stdio.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <netdb.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <errno.h>
#include <arpa/inet.h>


int main()
{
	int sock_fd,data_sock_fd,buffer_len;
	char serv_buffer[20];
	struct sockaddr_in serv_addr;
	printf("Emertxe server is waiting...\n");

	if((sock_fd=socket(AF_INET,SOCK_STREAM,0))==-1)
	{
		perror("socket");
		exit(EXIT_FAILURE);
	}
	serv_addr.sin_family=AF_INET;
	serv_addr.sin_addr.s_addr=inet_addr("127.0.0.1");
	serv_addr.sin_port=htons(2000);
	bind(sock_fd,(struct sockaddr*)&serv_addr,sizeof(serv_addr));
	listen(sock_fd,5);
	while(1)
	{
	     data_sock_fd=accept(sock_fd,(struct sockaddr*)NULL,NULL);
	     pid_t pid=fork();
	     if(pid==0)
	     {
	     recv(data_sock_fd,(void*)serv_buffer,20,0);
	     printf("Here is the client data : %s",serv_buffer);
	     send(data_sock_fd,"Acknowledgement",14,0);
	     sleep(5);
	     close(data_sock_fd);
	     exit(0);
	     }
	}
	close(sock_fd);
}

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <netinet/in.h>
#include <string.h>
#include <errno.h>
#include <arpa/inet.h>
#include <sys/socket.h>

#define CLIENT_BUFF_SIZE   20
int main()
{
	int sock_fd,c_size;
	char client_buff[CLIENT_BUFF_SIZE];
	struct sockaddr_in serv_addr;

	if((sock_fd=socket(AF_INET,SOCK_STREAM,0))<0)
	{
		printf("Error : could not create socket\n");
	}
	serv_addr.sin_family=AF_INET;
	serv_addr.sin_port=htons(2000);
	serv_addr.sin_addr.s_addr=inet_addr("127.0.0.1");
	if(connect(sock_fd,(struct sockaddr *)&serv_addr,sizeof(serv_addr))==-1)
	{
		perror("connect");
		exit(EXIT_FAILURE);
	}
	else
		printf("connection successfull\n");
	printf("Enter the messasge you want to sent to server: \n");
	fgets(client_buff,20,stdin);

	if(send(sock_fd,(void*)client_buff,CLIENT_BUFF_SIZE,0)!=-1)
		printf("Message sent to server successfully,please check\n");
	else
	{
		perror("send");
		exit(EXIT_FAILURE);
	}
	char buf[20];
	recv(sock_fd,buf,14,0);
	printf("Message from server is %s\n",buf);
	close(sock_fd);
}



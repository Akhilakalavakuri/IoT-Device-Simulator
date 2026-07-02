#include "header.h"

extern int status,connection_status,i,j;
extern char*logs[100];
void turn_on_device(){
	if(status==1)
	{
		printf("Device already on\n");
		write_log(status,connection_status);
	}
	else{
	status=1;
	write_log(status,connection_status);
	}
}

void turn_off_device(){
	if(status==0)
	{
		printf("Device already off\n");
		write_log(status,connection_status);
	}
	else
	{
		status=0;
		connection_status=0;
		write_log(status,connection_status);
	}
}

void connect_wifi(){
	if(status==0)
	{
		printf("Error : Device off can't connect to wifi\n");
		connection_status=0;
		 write_log(status,connection_status);
	}
	else
	{
		printf("SUCCESS : Device ON connected successfully\n");
		connection_status=1;
		write_log(status,connection_status);
	}
}
void status_check()
{
	if(status==1&&connection_status==1)
	{
		printf("Device on , connected\n");
	}
	else if(status==1&&connection_status==0)
	{
		printf("Device on , not connected \n");
        }
	else if(status==0&&connection_status==1)
	{
		printf("Device off, can't connect to wifi\n");
	}
	else 
	{
		printf("Device OFF\n");
	}
}
void write_log(int s,int c_s)
{
        if(s==1&&c_s==1)
        {
                logs[i%100]="SUCCESS: Device on , connected";
		i++;
        }
        else if(s==1&&c_s==0)
        {
                logs[i%100]="INFO:  Device on , not connected";
		i++;
        }
	else if(s==0&&c_s==0)
        {
                logs[i%100]="Error: Device off, can't connect to wifi";
               i++;
	}

        else
        {
               logs[i%100]="INFO: Device OFF";
	      i++;
        }
}

void print_log()
{
//	int count=i<100?i:100;
	    int start=i>100?i-100:0;
	for(j=start;j<i;j++)
	{
		printf("%s\n",logs[j]);
	}
}


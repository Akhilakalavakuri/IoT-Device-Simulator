#include "header.h"
int status=0,connection_status=0;
int e=1,i=0,j=0;
char*logs[100];

int main()
{
	while(e)
	{
	printf("_____________INPUT___________\n");
	printf( "ON:          Press '1'\n"
		"OFF:         Press '2'\n"
		"Connect:     Press '3'\n"
		"Check Status:Press '4'\n"
		"print_log:   Press '5'\n"
		"EXIT:        Press '6'\n");
	int input;
	scanf("%d",&input);
	if(input>=1&&input<=6)
	{
	switch(input){

		case 1:turn_on_device();
			 break;
		case 2:turn_off_device();
			 break;
                case 3:connect_wifi();
			 break;
		case 4:status_check();
			 break;
		case 5:print_log();
		       break;
		case 6:e=0;
		       break;
	}
	}
	else{
		printf("input is out of range\n");
	}
	}
}


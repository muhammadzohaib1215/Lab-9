#include<stdio.h>
float temperature(float x);
int main(){
	float tem; 
	printf("Enter the Current Room temperature : \n");
	scanf("%f",&tem);
	int code;
	code = temperature(tem);  
	switch(code){
		case 1:
			printf("HEAT ALERT");
			break;
		case 2:
			printf("COLD ALERT");
			break;
		case 3:
			printf("COMFORT ZONE");
			break;
		case 4:
			printf("NORMAL CONDITION");
			break ;
		default :
			printf("Enter the correct temperature");
	}	
		
	return 0;
}
float temperature(float x){
	
	if (x > 35){
		return 1;
	}
	else if( x < 10){
	   return 2;
	}
	else if (x > 15 && x < 25){
		return 3;
	}
	else
		return 4;
}


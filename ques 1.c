#include<stdio.h>
int transaction(int x , int y);
int main(){
	int cRL=5000,tA;

	printf("Enter your Transaction Amount : \n");
	scanf("%d",&tA);
	transaction (cRL, tA);
	return 0;
}
int transaction(int x , int y){
	int  RL;
	if(y<=x){
		RL = x -y;
		printf("TRANSACTION APPROVED \n");
		printf("The remaining Transaction limit is %d \n",RL);
	} 
	else if(y>x){
		printf("TRANSACTION DENIED \n ");
		printf("Your remaining limit is %d ",y);
	}
	return ;
	
	
}

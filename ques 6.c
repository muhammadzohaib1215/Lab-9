#include<stdio.h>
void tax(int x);
int main(){
	int grossIncome;
	printf("Enter your Gross Income : \t");
	scanf("%d",&grossIncome);
	
	tax(grossIncome);
	return 0;
}
void tax(int x){
	int tax;
	
	if( x < 20000){
		tax = 0.00 ;
	}
	else if( x <= 50000 && x >= 20000){
		tax = 0.10 * ( x - 20000) ;
	}
	else if ( x > 50000){
		
		tax = (( 50000 - 20000) * 0.10) + (( x - 50000) * 0.20);
		
	}
	int netIncome = x - tax ;
	
	printf("\nThe gross income is \t %d :  \n",x);
	printf("The Tax on the gross income %d is amount \t %d  : \n", x , tax);
	printf("The netincome is \t %d  :   \n",netIncome);
}


#include<stdio.h>
float tax_and_tip(float x, int y);
int main(){
	float amount ;
	int no_of_people;
	printf("Enter the Number of People you are :\n");
	scanf("%d",&no_of_people);
	printf("Enter the food Cost : \n");
	scanf("%f",&amount);
	
	tax_and_tip(amount , no_of_people);
	
	
	return 0;
}
float tax_and_tip(float x, int y){
	float tip, tax, serviceCharges, totalamount;
	if(x > 50){
		if( y > 6){
				tax = 0.08 * x;
				tip = 0.15 * x;
				serviceCharges = 0.05 * x;
				totalamount = x + tax + tip + serviceCharges;
				printf("The total amount you have to pay is %.2f",totalamount);
				return totalamount;
		}
		else{
				tax = 0.08 * x;
				tip = 0.15 * x;
				serviceCharges =  0  * x;
				totalamount = x + tax + tip + serviceCharges;
				printf("The total amount you have to pay is %.2f",totalamount);
				return totalamount;
		}
	
	}
	else if( x <= 50){
		if( y > 6){
				tax = 0.08 * x;
				tip = 0.10 * x;
				serviceCharges = 0.05 * x;
				totalamount = x + tax + tip + serviceCharges;
				printf("The total amount you have to pay is %.2f",totalamount);
				return totalamount;
		}
		else{
				tax = 0.08 * x;
				tip = 0.10 * x;
				serviceCharges =  0  * x;
				totalamount = x + tax + tip + serviceCharges;
				printf("The total amount you have to pay is %.2f",totalamount);
				return totalamount;
		}
	}
	else
	
	   printf("Enter the correct information :");
		
}



#include<stdio.h>
float charges(float x, float y);
int main(){
	float amount , weight ;
	printf("Enter the Order Amount : \n");
	scanf("%f",&amount);
	printf("Enter the Weight of the Package : \n");
	scanf("%f",&weight);
	
	
 	float 	sippingcharges = charges(amount , weight);
 	float totalcost;
 	
 	totalcost = amount + sippingcharges;
 	printf("The total amount you have to pay is %.2f \t",totalcost);
	return 0;
}
float charges(float x, float y){
	float shippingcharges;
	if( x > 100){
		shippingcharges = 0;
		return shippingcharges;
		
	}
	else if( x <= 100){
		if( y < 2 ){
			shippingcharges = 10;
			return shippingcharges;
		}
		else if( y >= 2 && y <=5){
			shippingcharges = 15;
			return shippingcharges;
		}
		else
		{
			shippingcharges = 20;
			return shippingcharges;
		}
	}
}

#include<stdio.h>
float totalRentalCost( int days , float km);
int main(){
	int days ;
	float km;
	printf("Enter the number of days : \n");
	scanf("%d",&days);
	printf("Enter the distance in km you have traveled : \n");
	scanf("%f",&km);
	
	totalRentalCost ( days , km );
	float rentalcharges =  	totalRentalCost ( days , km );
	
	printf("Your total rental chaarges are %.2f ",rentalcharges);
	return 0;
}

float totalRentalCost( int days , float km){
	float baseRate = 40.0 ;
	float  kmAllowed = 100 , totalcost = 0, extra_km ;
	float  totalKmAllowed ;
	
	totalcost = baseRate * days ;
	totalKmAllowed = days * kmAllowed ;
	
	if( km > totalKmAllowed ){
		extra_km = km - totalKmAllowed  ;
		totalcost += extra_km * 0.25 ;
	}
	
	if ( days > 7){
		totalcost = totalcost - ( totalcost * 0.10);
	}
	
	return totalcost ;
}

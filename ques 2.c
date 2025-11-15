#include<stdio.h>
int report(int marks[] , int n);

int main(){
	int marks[3];
	printf("Enter your marks \n");
	int i;
	for(i=0;i<3;i++){
		printf("SUBJECT %d\t",i+1);
		scanf("%d",&marks[i]);
	}
	report(marks,3);
	
	return 0;	
}
int report(int marks[], int n){
	int i;
	float total = 0;
	for(i=0;i<n;i++){
		if(marks[i] < 40){
			printf("Subject %d\t fAIL \n",i+1);
			total += marks[i];
		}
		else if(marks[i]>40){
			 
			total += marks[i];
			
		}
	}
	float average = 0.0 ;
		average = total/n;
		printf("The average is %.2f\t",average);
		if(average > 50){
			printf("PASS ");
		}
		else 
		printf("Fail");
		return ;
}

#include<stdio.h>
int main(){
	int n;
	
	printf("Enter the number= ");
	scanf("%d",&n);
	
	if(n<0)
		n= -n;
	
	printf("Absolute value is %d:",n);
	
	return 0;	
}

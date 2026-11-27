#include<stdio.h>
int main(){
	int cost,sell,p,l;
	
	printf("Enter the cost prize: ");
	scanf("%d",&cost);
	
	printf("Enter the Selling prize: ");
	scanf("%d",&sell);
	
	if(cost<sell){
		printf("Made Profit \n");
		p=sell-cost;
		printf("Profit= %d",p);
	}
	else{
		printf("Incurred Loss \n");
		l=cost-sell;
		printf("Loss= %d",l);
	}
	return 0;
}

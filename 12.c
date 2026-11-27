#include<stdio.h>
int main(){
	float x,y;
	
	printf("Enter the coordinate of the point(x,y): ");
	scanf("%f %f",&x,&y);
	
	if(x==0){
		if(y==0)
			printf("The point lies on the origin.\n");
		else
			printf("The point lies on Y-axis.\n");
		}
		
	else{
		if(y==0)
		 	printf("The point lies on X-axis");
		else
			printf("The point does not lies on aney axis or origin.\n");
	}
	
	return 0;
}

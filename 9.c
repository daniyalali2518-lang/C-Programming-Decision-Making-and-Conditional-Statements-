#include<stdio.h>
int main(){
	int length,breadth,area,perimeter;
	
	printf("Enter the value of Length and Breadth: ");
	scanf("%d %d",&length,&breadth);
	
	area=length*breadth;
	perimeter=2*(length+breadth);
	
	if(area>perimeter)
		printf("The area of the rectangle is greater than its permiter ");
	else
		printf("The area of the rectangle is not greater than its permiter ");

	return 0;
}

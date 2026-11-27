#include<stdio.h>
int main(){
	int angle1,angle2,angle3,sum;
	
	printf("Enter the three angle of the triangle(e.g 60 60 60) ");
	scanf("%d %d %d",&angle1,&angle2,&angle3);
	
	sum=angle1+angle2+angle3;
	
	if(sum==180)
		printf("The triangle is valid");
	else
		printf("The triangle is not valid");
	
	return 0;
}

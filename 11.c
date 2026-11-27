#include<stdio.h>
#include<math.h>
int main(){
	float x,y,r,cx,cy,d;
	
	printf("Enter the Coordinate of circle (cx,xy): ");
	scanf("%f %f",&cx,&cy);
	
	printf("Enter radius of the circle: ");
	scanf("%f",&r);
	
	printf("Enter the Coordinate of the point(x,y): ");
	scanf("%f %f",&x,&y);
	
	d= sqrt( pow(x-cx,2) + pow(y-cy,2));
	
	if(d<r)
		printf("The point lies Inside the circle.");
	else if(d==r)
		printf("The point lies On the circle. ");
	else
		printf("The point lies Outside the circle");
	
	return 0;
}

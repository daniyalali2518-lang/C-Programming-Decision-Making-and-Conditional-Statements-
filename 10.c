#include<stdio.h>
int main(){
	int x1,x2,x3,y1,y2,y3,area;
	
	printf("Enter the valur (x1,y1)= ");
	scanf("%d %d",&x1,&y1);
	
	printf("Enter the valur (x2,y2)= ");
	scanf("%d %d",&x2,&y2);
	
	printf("Enter the valur (x1,y1)= ");
	scanf("%d %d",&x3,&y3);
	
	area=0.5*(x1*(y2 - y3) + x2*(y3 - y1) + x3*(y1 - y2));
	
	if(area==0)
		printf("all the three points fall on one straigth line ");
	else
	 printf("all the three points not  fall on one straigth line");
	
	return 0;
}

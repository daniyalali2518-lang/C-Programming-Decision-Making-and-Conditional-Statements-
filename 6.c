#include<stdio.h>
int main(){
	int ram,shyam,ajay;
	
	printf("Enter the Ram age");
	scanf("%d",&ram);
	printf("Enter the Shyam age");
	scanf("%d",&shyam);
	printf("Enter the Ajay age");
	scanf("%d",&ajay);
	
	if(ram<shyam){
		if(ram<ajay)
			printf("The Youngest is Ram");
		else
			printf("The Youngest is Ajay");	
	}
	
	else {
		if(shyam<ram)
			printf("The Youngest is Shyam");
		else
			printf("The Youngest is Ajay");
	}
	return 0;	
}	

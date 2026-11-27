#include<stdio.h>
int main(){
	int num,n1,n2,n3,n4,n5,reverse_num,original_num;
	
	printf("Enter The Five digit Number: ");
	scanf("%d",&num);
	
	original_num=num;
	
	n5=num%10;
	num=num/10;
	
	n4=num%10;
	num=num/10;
	
	n3=num%10;
	num=num/10;
	
	n2=num%10;
	num=num/10;
	
	n1=num%10;
	
	reverse_num=(n5*10000)+(n4*1000)+(n3*100)+(n2*10)+n1;
	
	printf("Reverse Number is= %d \n",reverse_num);
	
	if(original_num==reverse_num)
		printf("Equal");
	else
		printf("Not Equal");
	
	return 0;
}


#include<stdio.h>
int main(){
	int year,diff_year,leap_year,total_days,day;
	
	printf("Enter Any year: ");
	scanf("%d",&year);
	
	if(year<1900)
		printf("Please enter year 1900 or later \n");
	
	diff_year=year-1900;
	leap_year=diff_year/4;
	total_days=diff_year+leap_year;
	
	day=total_days % 7;
	printf("On 1st January %d, the day was: ", year);
	if(day==0)
		printf("Monday");
	else if (day==1)
		printf("Tuesday");
	else if (day==1)
		printf("Wenesday");
	else if (day==1)
		printf("Thusday");
	else if (day==1)
		printf("Friday");
	else if (day==1)
		printf("Saturday");
	
	return 0;
}

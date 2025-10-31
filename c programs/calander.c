//calender 
#include<stdio.h>
int main()
{
  	int year,diff,total;
  	printf("enter year  ");
  	scanf("%d",&year);
  	
  	diff = year -2000;
  	total= diff+(diff/4)+1;
  	
  	if (total %7==0)
  	printf("sunday"); 
  	else if (total %7==1)
  	printf("munday"); 
  	else if (total %7==2)
  	printf("tuesday ");
  	else if (total %7==3)
  	printf("wendsday");  
  	else if (total %7==4)
  	printf("tur"); 
  	else if (total %7==5)
  	printf("fir"); 
  	else if (total %7==6)
  	printf("sat"); 
}

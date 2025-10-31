#include<stdio.h>


float ele(float);
//void fun1();
//void fun2();


int main()
{
	float n ;
	printf("enter the uint of sarng deshpande user \n ");
	scanf("%f",&n);	
	float p =ele(n);
	p=p+100;
	if (p>400)
	{
		p=(0.15*p)+p;
	}	
	printf("%f Rupay is a bill \n ",p);
}
float ele(float n)
{
	
	if (n<200)
	{
		return (n*0.80);
	}
	else if (n>200&&n<300)
	{
		return (n*0.9);
	}
	else
	{
		return n;
	}
}			

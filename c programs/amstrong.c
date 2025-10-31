//amstrong no       
//sarang deshpande 
#include<stdio.h>
int main()
{

	int n,i,r,n1,sum=0;
	
	printf(" enter number ");
	scanf (" %d",&n);
	n1=n;
	while (n>0)
	{
	   r=n%10;
	   sum=sum+(r*r*r);
	   n=n/10;
	}
	
	( sum ==n1) ? printf("yes it is amst"): printf("not amst");
}

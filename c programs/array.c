#include<stdio.h>
int main()
{
	int a[5],sum=0,i;
	
	for(i=0;i<5;i++)
	{
		printf("enter number\n");
		scanf("%d",&a[i]);
		
		sum=sum+a[i];
	}
	printf(" sum is = %d ",sum);
}

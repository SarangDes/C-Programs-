// linear search with count 
#include<stdio.h>
int main ()
{
	int item,n,r=0,k;
	printf("enter array size : ");
	scanf("%d",&n);
	
	int DATA[n];
	
	printf("enter array element ");
	
	for (k = 0 ; k < n;k++)
	{
		scanf("%d",&DATA[k]);
	}
		
	printf("enter element you find : ");
	scanf("%d",&item);

  	k=0;
	while(k<n)
	{
		if(DATA[k]==item)
		{
			printf("\n iten found at %d location ",k);
			r++;
		}
		k++;
	}
	
	printf(" \n Element is repeted %d time ",r);
}
		

#include<stdio.h>
int main ()
{
	int n,k,ptr,temp;
	printf("enter array size : ");
	scanf("%d",&n);
	
	int DATA[n];
	
	printf("enter array element ");
	
	for (k = 0; k < n;k++)
	{
		scanf("%d",&DATA[k]);
	}
	
	for (k=1;k<n pp ppp;k++)
	{
		
		temp =DATA[k];
        ptr= k-1;
        
		while	(temp < DATA[ptr] && ptr>=0)
		{
			
			
			DATA[ptr+1] =DATA[ptr] ;
			ptr--;
			
		}
        DATA[ptr+1] =temp;
		
	}
	printf(" sorted array ");
	for (k = 0; k < n;k++)
	{
		printf("\n%d",DATA[k]);
	}
	
}

				
		      
	      

    
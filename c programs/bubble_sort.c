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
	for (k=1;k<n;k++)
	{
		
		ptr=0;
		while	(ptr <= n-k)
		{
			if (DATA[ptr]>DATA[ptr+1])
			{
				temp = DATA[ptr];
				DATA[ptr] = DATA[ptr+1];
				DATA[ptr+1]= temp;
			}
			ptr++;
			
		}
		
	}
	printf(" sorted array ");
	for (k = 0; k < n;k++)
	{
		printf("\n%d",DATA[k]);
	}
	
}

				
		      
	      


#include<stdio.h>
int main ()
{
    int n,k,i,j; 
    printf(" enter number = ");
    scanf("%d",&n);
    
    for (i=n;i>=1;i--)
    {
    	for(j=1,k=(2*n)-1;j<=(2*n)-1,k>=1;j++,k--)
	{
		if( i>=j)
		printf(" *");
		else if (i>=k)
		printf(" *");
		else 
		printf("  ");
	}
	printf("\n");
    }
    for (i=1;i<=n;i++)
    {
    	for(j=1,k=(2*n)-1;j<=(2*n)-1,k>=1;j++,k--)
	{
		if( i>=j)
		printf(" *");
		else if (i>=k)
		printf(" *");
		else 
		printf("  ");
	}
	printf("\n");
    }
    return 0;
}
 

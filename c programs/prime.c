 // prime number range
#include<stdio.h>
int main()
{
  	int n1,n2,i,j,r;
  	printf("enter starting  number ");
  	scanf("%d",&n1);
  	printf("enter ending  number ");
  	scanf("%d",&n2);
  	
  	for(i=n1;i<=n2;i++)
  	{ 
  	   r=0;
  		for ( j=1;j<=i;j++)
  		{
  	               if(i%j==0)
  	        	    r++;
  	    }
  	       if (r==2)
  	       	printf("\n%d",i);
  	 }
  	 } 
  	       	
  	       	
  	       	
  	       	
  	       

  	               
  	               	
  	

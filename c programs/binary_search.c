// binary searsh 
#include<stdio.h>
int main()
{
	int intem,loc,n,s,m,e;
	printf(" enter arry size : ");
	scanf(" %d",&n);
	
	int DATA[n];
	
	printf(" enter arry element in acendig order  : ");
  	
  	for (loc = 0 ; loc < n ; loc++ )
  	{
  		scanf("%d",&DATA[loc]);
  	}
  	
 
  	printf(" enter element you want to find  : ");
  	scanf(" %d",&intem);
  	s=0;
  	e=n;
        m = (s+e)/2;
  	
  	while ( s < e &&DATA[m]!=intem)
        {
         	if (DATA[m]>intem )
         		e=m-1;
 		else if (DATA[m]<intem )
       	 	s=m+1;
	 	m = (s+e)/2;
 	}
	if(DATA[m]!=intem)
		printf("  element  not found in data  ");
	else
		printf(" %d is loc of item  ",m);

}

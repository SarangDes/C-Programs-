// modified linear scarch
#include<stdio.h>
int main()
{
	int intem,loc,n;
	printf(" enter arry size : ");
	scanf(" %d",&n);
	
	int DATA[n+1];
	
	printf(" enter arry element  : ");
  	
  	for (loc = 0 ; loc < n ; loc++ )
  	{
  		scanf("%d",&DATA[loc]);
  	}
 
  	printf(" enter element you want to find  : ");
  	scanf(" %d",&intem);
  	
  	DATA[n]=intem;
  	loc=0; 	
 
  	while(DATA[loc]!=intem  )
  	{
  		loc++;
	}
	
	if(loc==n)
		printf("  element  not found in data  ");
	else
		printf(" %d is loc of item  ",loc);

}

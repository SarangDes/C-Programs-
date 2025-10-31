// linear scaech 
#include<stdio.h>
int main()
{
	int intem,loc,n,k;
	printf(" enter arry size : ");
	scanf(" %d",&n);
	
	int DATA[n];
	
	printf(" enter arry element  : ");
  	
  	for (k = 0 ; k< n ; k++ )
  	{
  		scanf("%d",&DATA[k]);
  	}
  	printf(" enter element you want to find  : ");
  	scanf(" %d",&intem);
  	k=0;
  	while( loc == -1 && k<n ){
  		if( DATA[k]==intem)
  			loc=k;
		
		k++;
	}
	
	if(loc==-1 )
		printf("  element  not found in data  ");
	else
		printf(" %d is loc of item  ",loc);

}

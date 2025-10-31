// stack operation using zero  
#include<stdio.h>
//#define n 5
const int n= 5;
int tos =0;
int st[n];
int item;
int push ();
int pop();
int display();
int main()
{ 
	int ch;
	do
	{
		printf(" 1 push \n 2 pop \n 3 dispay \n 4 Exit \n ");
		printf(" emter your choice  ");
		scanf("%d",&ch);
		
		switch(ch)
		{
		      case 1 : push();
			  	   break ;
		      case 2 : pop();
			         break;
	         	case 3 : display();
		 		   break ;
		      case 4 : printf(" EXIT ");
		      	    break ;
		}
	}while(ch!=4);
	return 0 ;	
}	

int push()
{
 	
	if(tos != n )
	{
		printf(" enter element you want to push : ");
		
		scanf("%d",&item);
		st[tos]=item;
		tos++;
		
		printf(" %d element is pushed",st[tos]);
	}
	else
	{
		printf(" stack is overflow \n");
		return 0 ;
	}
	return 0 ;	
}
int pop()
{

	if(tos != 0)
	{
		
		item = st[tos];
		tos--;
		printf(" %d element is poped\n",st[tos]);
		
	}
	else
	{
		printf(" \nstack is underflow \n");
		return 0; 
	}
	return 0; 
}

int display()
{	
	
	if (tos == 0 )
	{
		printf(" stack is empty\n ");
	}
	else
	{	 
		for (int i= tos-1;i>=0;i--)
		{
			printf("%d is TOS and stack is%d\n",i,st[i]);
		}
		
		
        }	
}
	
	
	
	
	
	
	
	
	
	

// linear queue
#include<stdio.h>
#define n 4
int q[n];
int f=-1;
int r=-1;
int  enqueue();
int  deque();
int display();
int item;
int main()
{
	int ch;
	printf(" 1 ENQUEUE \n 2 DEQUE  \n 3 DISPLAY \n 4 EXIT \n ");
	do
	{

		printf(" enter your choice  ");
		scanf("%d",&ch);

		switch(ch)
		{
		      case 1 : enqueue();
			  	   break ;
		      case 2 : deque();
			         break;
	         	case 3 : display();
		 		   break ;
		      case 4 : printf(" EXIT ");
		      	    break ;
		}
	}while(ch!=4);
	return 0 ;
}
int enqueue()
{

	if (r==n-1)
	{
		printf(" queue is overflow \n ");
		return 0;
	}
	else if (r==-1)
	{
		f=0;
	}

	r++;
	printf(" enter inserting   element :  ");
	scanf("%d",&item);
	q[r]= item;
	printf("%d element is inserted\n ",item);

	return 0;

}
int deque()
{
	if (f==-1|| f==r+1)
	{
		printf("queue is underflow\n ");
		return 0;
	}


    item=q[f];
    printf(" %d element is deleted \n  ",q[f] );
	f++;
	//printf("      F = %d \n   ",f );
	if (f==n-1)
	{
		f=-1;
		r=-1;
		return 0;

    }




	return 0;
}
int display()
{

	if (r==-1 )
	{
		printf(" queue is empty\n ");
		return 0;
	}
	else
	{
		printf(" queue is :  \n ");
		printf("         F = %d   \n  r=%d  \n ",f,r);
		for (int i= f ;i<=r;i++)
		{
			printf("%d \n",q[i]);
		}


       }
        	return 0 ;
}









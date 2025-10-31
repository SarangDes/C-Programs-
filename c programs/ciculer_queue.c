// circule queue
#include<stdio.h>
#define n 5
int q[n];
int f=-1;
int r=-1;
int  enqueue();
int  dequeue();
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
		       case 2 : dequeue();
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

    printf("                   f= %d r = %d\n ",f,r);
	if ((r==n-1 && f==0)||f==r+1)
	{
		printf(" queue is overflow \n ");
		return 0;
	}
	else if (r==-1)
	{
		f=0;
		r=0;
	}
	else if (r==n-1)
    {
        r=0;
    }
    else
    {
        r++;
    }

	printf(" enter inserting   element :  ");
	scanf("%d",&item);
	q[r]= item;
	printf("%d element is inserted\n ",item);
	return 0;
}
int dequeue ()
{
	if (f==-1)
	{
		printf("queue is underflow\n ");
		return 0;
	}
    item=q[f];
    printf(" %d element is deleted \n  ",q[f] );
	 if(r==f)
    {
        r=-1;
        f=-1;
    }
	 else if (f==n-1)
	{
		f=0;
    }

    else
    {
        f++;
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
	else if (f>r)
    {
        for (int i=0 ;i<=r;i++)
		{
			printf("%d \n",q[i]);
		}
		for (int i= f ;i<=n-1;i++)
		{
			printf("%d \n",q[i]);
		}

    }
	else
	{
		printf(" queue is :  \n ");

		for (int i= f ;i<=r;i++)
		{
			printf("%d \n",q[i]);
		}


    }
        	return 0 ;
}



#include<stdio.h>


float root(float);


int main()
{
	float a,b,c,sq,x,y;
	printf("ENTER VALUE OF a , b ,c : ");
	scanf("%f%f%f",&a,&b,&c);
	sq=(b*b)-4*a*c;
	if(sq>0)
	{
        printf("root are real  \n");
		sq= root(sq);
		x=(-b+sq)/(2*a);
		y=(-b-sq)/(2*a);
		printf(" x = %f and x = %f",x,y);
	}
	else if(sq==0)
    {
        sq= 0;
		x=(-b+sq)/(2*a);
		y=(-b-sq)/(2*a);
        printf("There is only one root  \n");
        if(x>0)
        {
            printf(" x = %f",x);
        }
        else
        {
            printf(" x = %f",y);
        
        }
    
    }
    else
    {
    
        printf(" root are complex ");
    }
		
	
}
 float root (float n) 
{
	float m,s,e;
	
	m= n/3;
	e=n/2;
	s=0;
	
	while(m*m!=n)
	{
		if (m*m<n)
		{
			s=m;	
			
		}
		else if(m*m>n)
		{
			e=m;
		}
         if (m*m<n+0.5&&m*m>n-0.5)
		{
			break;
		}
		m= (s+e)/2;
		
	}
    return(m);
	
		
}


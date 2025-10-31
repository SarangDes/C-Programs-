#include<stdio.h>
#include<math.h>

int root(int);


int main()
{
	float a,b,c,sq,x,y;
	printf("ENTER VALUE OF a , b ,c : ");
	scanf("%f%f%f",&a,&b,&c);
	sq=(b*b)-4*a*c;
	if(sq>0)
	{
        printf("root are real : \n");
		sq= sqrt(sq);
		x=(-b+sq)/(2*a);
		y=(-b-sq)/(2*a);
		printf(" x = %f and x = %f",x,y);
	}
	else if(sq==0)
    {
        sq= 0;
		x=(-b+sq)/(2*a);
		y=(-b-sq)/(2*a);
        printf("There is only one root : \n");
        if(x>0)
        {
            printf(" x = %d",x);
        }
        else
        {
            printf(" x = %d",y);
        
        }
    
    }
    else
    {
    
        printf(" root are complex ");
    }
		
	
}



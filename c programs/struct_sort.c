#include<stdio.h>
#define n 3
struct stud
{
	char name[20];
	int roll ;
	float per;
	char div;
	
}sy[n];

int main ()
{

	for (int i=0;i<n;i++)
	{
		printf(" NAME : ");
		scanf("%s",sy[i].name);
		printf(" ROLL : ");
		scanf("%d",&sy[i].roll);
		printf(" ENTR PERSENTAGE  : ");
		scanf("%f",&sy[i].per);
		printf(" DIV : ");
		scanf("%s",&sy[i].div);
		
	}
	printf("\n ");

        int loc=0,j;
        
        struct stud temp;
        
        for(int k=0;k<n-1;k++)
        {
               
                min=sy[k].per;
                printf("%f\n ",min);
                
                for(int j=k+1;j<n;j++)
                {
                        if(min > sy[j].per)                      
                        {
                             min= sy[j].per;
                             printf("min = %f",min);
                              loc=j;
                               printf(" j = %d\n",j);
           	      	   
                        }
                        
                       
                }
                     printf(" ittteration no %d\n",k);
                     printf("loc = %d",loc);
                     temp=sy[k];
           	      sy[k]=sy[loc];
      		       sy[j]=temp;
                      
      		
        }
      for (int i=0;i<n;i++)
	  {
		printf(" NAME : ");
		printf("%s\n",sy[i].name);
		printf(" ROLL : ");
		printf("%d\n",sy[i].roll);
		printf(" ENTR PERSENTAGE  : ");
		printf("%f\n",sy[i].per);
		printf(" DIV : ");
		printf("%c\n",sy[i].div);
		
	  }
}
	

	
		
		 
    
// selection sort 
#include<stdio.h>
int main ()
{
        int loc=0,min,n,temp,k,j;
        
        printf("enter array size ");
        scanf("%d",&n);
        
        
        int data[n];
        printf("enter array element : ");
        
        for ( k=0;k<n;k++)
        {
                scanf("%d",&data[k]);
        }      
        
        for(k=0;k<n-1;k++)
        {
                min=data[k];
                
                for(j=k+1;j<n;j++)
                {
                        if(min > data[j])                      
                        {
           	      	    min= data[j];
           	      	    loc = j;
                        }
                }
                  temp=data[k];
           	      data[k]=data[loc];
      		data[loc]=temp;
        }
        for (k=0;k<n;k++)
        {
                printf("\n %d",data[k]);
        }      
}

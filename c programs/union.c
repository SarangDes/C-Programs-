#include <stdio.h>


int main()
{
	int n1,n2;
	printf("Enter size of arry 1 & 2 :  \n");
    scanf("%d%d",&n1,&n2);
    int b[n2];
    int a[n1];
    printf(" enter array elements 1 :");
    for(int i =0;i<n1;i++)
    {
        scanf("\t%d",&a[i]);
    }
    printf(" enter array elements 2 :");
    for(int i =0;i<n2;i++)
    {
        scanf("\t%d",&b[i]);
    }
    int x[n1+n2];
    for(int i =0;i<n1;i++)
    {
         x[i] =a[i];
    }
    
   for( int i =n1,j=0;i<n1+n2,j<n2;i++,j++)
    {    
        
         x[i] =b[j];
         
    }
    int flag;
    int*p,arr,ct=0;
    p=&arr;
    
    for(int i = 0;i<n1+n2;i++)
    {
        for(int j= i+1;j<n1+n2;j++)
        {
            flag=0;
            if(x[i]==x[j])
            {
                flag=1;
            }
            
        }
        if(flag!=1)
       {
           printf("%d",x[i]);
           *p=x[i];
           p++;
           ct++;
       }
    }
    
    
    

 }   
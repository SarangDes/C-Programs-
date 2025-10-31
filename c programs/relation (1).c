// relation 
#include<stdio.h>
int main ()
{
        int size,rel ;
        
        printf("enter the array size : ");
        scanf("%d",&size);
        int m[size][size];
        for (int i =0;i<size;i++)
        {
            for (int j=0;j<size;j++)
            {
                m[i][j]=0;
            
            }
        
        }
        int c,r;
        printf("enter the number of relation :");
        scanf("%d",&rel);
        for(int i=1;i<=rel;i++)
        {
            printf(" enter the %d relation ",i);
            scanf("%d%d",&c,&r);
            m[c-1][r-1]=1;
        
        }
        for (int i =0;i<size;i++)
        {
            for (int j=0;j<size;j++)
            {
                printf("%d\t",m[i][j]);
            
            }
            printf("\n");
        
        }
        int ct=0;
        
       for (int i =0;i<size;i++)
        {
            if(m[i][i]==1)
            {
                ct++;
            
            }
        
        }
        if(ct==size)
            printf("\n it is reflexive");
        else
            printf("\n it is not reflexive");   
        ct=0;
        for (int i =0;i<size;i++)
        {
            for (int j=0;j<size;j++)
            {
                if (m[i][j]==m[j][i])
                {
                    ct++;
                }
            
            }
            printf("\n");
        
        }    
        if(ct==size*size)
            printf("\n It is symmetric");
        else
            printf("\n It is not symmetric ");
            
         int flag  =0;  
         for (int i =0;i<size;i++)
        {
            for (int j=0;j<size;j++)
            {
                for (int k =0;k<size;k++)
                {
                    if (m[i][j]==1&&m[j][k]==1)
                    {
                        flag =1;
                        break;
                    }
                }
            
            }
        
        }   
        if(flag==1)
            printf("\n It is transitive");
        else
             printf("\n It is transitive");
            
            
        
        
        
        
        
}
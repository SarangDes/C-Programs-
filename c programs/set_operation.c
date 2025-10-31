#include <stdio.h>


int main()
{
	int n1,n2;
	printf("Enter size of arry A & B :  ");
    scanf("%d%d",&n1,&n2);
    int b[n2];
    int a[n1];
    printf(" enter array elements of A :");
    for(int i =0;i<n1;i++)
    {
        scanf("\t%d",&a[i]);
    }
    printf(" enter array elements of B  :");
    for(int i =0;i<n2;i++)
    {
        scanf("\t%d",&b[i]);
    }
    // find new a
    int flag,ct= 0;
        for(int i = 0;i<n1;i++)
    {
        flag=0;
        
        for(int j= i+1;j<n1;j++)
        {
            
            if(a[i]==a[j])
            {
                flag=1;
                break ;
            }
            
            
        }
        if(flag!=1)
       {
           a[ct]=a[i];
           ct++;

           
       }
       
    }
    
    n1=ct;
    
    
    printf("\n");
    int nwa[ct];
    for(int i=0;i<ct;i++)
    {
        nwa[i]=a[i];
     // printf("\t%d",nwa[i]);
    }
    //find new b
    printf("\n");
    ct=0;
    for(int i = 0;i<n2;i++)
    {
        flag=0;
        
        for(int j= i+1;j<n2;j++)
        {
            
            if(b[i]==b[j])
            {
                flag=1;
                break ;
            }
            
            
        }
        if(flag!=1)
       {
           b[ct]=b[i];
           ct++;

           
       }
       
    }
    
    n2=ct;
    printf("\n");
    int nwb[ct];
    for(int i=0;i<ct;i++)
    {
        nwb[i]=b[i];
       // printf("\t%d",nwb[i]);
    }
    
    printf("\n");
    
    
    int x[n1+n2];
    for(int i =0;i<n1;i++)
    {
         x[i] =a[i];
    }
    
   for( int i =n1,j=0;i<n1+n2,j<n2;i++,j++)
    {    
        
         x[i] =b[j];
         
    }
    int t;
    if(n1>n2)
    {
        t=n2;
    }
    else if(n1<n2)
    {
           t=n1;
    }
    else
    {
       t=n1;
    }
  //  printf("t before =%d",t);
    int in[t];
    int flag1=0;
    ct=0,t=0;
    for(int i = 0;i<n1+n2;i++)
    {
        flag=0;
        
        for(int j= i+1;j<n1+n2;j++)
        {
            
            if(x[i]==x[j])
            {
                flag=1;
                flag1=1;
                
                break ;
            }
            
            
        }
        if(flag!=1)
       {
           x[ct]=x[i];
           ct++;
           

           
       }
       if(flag==1)
       {
           in[t]=x[i];
           t++;
       }
       
       
    }
    int u[ct];
    printf("\n union is :\n");
    for(int i= 0;i<ct;i++)
        {
            u[i]=x[i];
            
            printf("%d\t",u[i]);
            
            
        }
   // printf("t after: %d\n",t);
    if(flag1==1)
    {
        printf("\n  intersection is : \n ");
        for(int i= 0;i<t;i++)
        {
            
            
            printf("%d\t",in[i]);
            
            
        }
    }else
    {
        printf(" \nthre is not intersection \n ");
    }
    // find a-b
    int compa[n1-t];
    int compb[n2-t],ct1=0,ct2=0;
    int tran[(n1-t)+(n2-t)];
    ct=0;
    
     for(int i = 0;i<n1;i++)
    {
        flag=0;
        
        for(int j= 0;j<t;j++)
        {
            
            if(nwa[i]==in[j])
            {
                flag=1;
                break;
            }
            
            
        }
        if(flag!=1)
           {
           
           compa[ct]=nwa[i];
           tran[ct2]=nwa[i];
           ct++;
           ct2++;

           
           }
        }
        for(int i = 0;i<n2;i++)
        {
            flag=0;
        
        for(int j= 0;j<t;j++)
        {
            
            if(nwb[i]==in[j])
            {
                flag=1;
                break;
            }
            
            
        }
        if(flag!=1)
           {
           
           compb[ct1]=nwb[i];
           tran[ct2]=nwb[i];
           ct1++;
           ct2++;

           
           }
        }
       
    printf("\n A-B is :\n ");
    
    for(int i= 0;i<ct;i++)
        {
            
            
            printf("%d\t",compa[i]);
            
            
            
        }
        printf("\n B-A is :\n ");
       
     for(int i= 0;i<ct1;i++)
        {
            
            
            printf("%d\t",compb[i]);
            
            
        }
       printf("\n A-B U B-A is :\n ");
          for(int i= 0;i<ct2;i++)
        {
            
            
            printf("%d\t",tran[i]);
            
            
        }
    
    

 }   
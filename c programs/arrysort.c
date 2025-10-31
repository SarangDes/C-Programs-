#include<stdio.h>

struct movie
{
    char name[25];
    int rat;
    int year;
};

void sort( struct movie* , int);
void input( struct movie* , int);
void display( struct movie*,int);
int main ()
{
    int n;
    printf("entr number of structor ");
    scanf("%d",&n);
    struct movie mov[n];
   
    input(mov,n);
    sort(mov,n);
     printf("\ni am in main");
     display(mov,n);
    
}
void display(struct movie p[],int n)
{
    for(int i=0;i<n;i++)
    {
        printf(" name :%s\n rating :%d\n year :%d",p[i].name,p[i].rat,p[i].year);
        
    }

}
void sort( struct movie*p  , int n)
{
    printf("in sort function");
    struct  movie temp;
    int loc,max;
    for(int i=0;i<n;i++)
    {
        
        max=p[i].rat;
        loc=i;
         for(int j=i+1;j<n;j++)
         {
             if(max<p[j].rat)
            {
              loc=j;
                
            }  

             temp=p[loc];
             p[loc]=p[i];
             p[i]= temp;

         }   
        
    }

       return;
}
void input( struct movie* mov, int n)
{
    for(int i=0;i<n;i++)
    {
        printf(" name :");
        scanf("%s",mov[i].name);
        printf(" rating :");
        scanf("%d",&mov[i].rat);
        printf("year :");
        scanf("%d",&mov[i].year);
    }
    
}


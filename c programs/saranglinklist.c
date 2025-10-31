#include<stdio.h>
#include<stdlib.h>
void in_st();
void in_ed();
void in_bedata();
void in_after();
void in_loc();
void del_st();
void del_ed();
void del_data();
void del_loc();
void display ();




struct stud 
{
    char name [25];
    int roll;
    char div;
    struct stud *nxt;
    

}*st,*nw;

int main ()
{ 
	int ch;
    printf(" 1 INSERT \n 2 DELETE \n 3 DISPAY \n 4 EXIT \n ");
	do
	{
		
		printf(" emter your choice  ");
		scanf("%d",&ch);
		int ch1;
		switch(ch)
		{
			case 1 :printf(" 1 insert at start \n 2 insert at end \n3 insert before data \n 4 insert after  data\n 5 insert by loc \n ");
                    printf(" emter your choice  ");
                    scanf("%d",&ch1);
                    switch(ch1)
                    {
                        case 1 : in_st();
                                break;
                        case 2 : in_ed();
                                break;
                       case 3: in_bedata();
                                break;
                        case 4 : in_after();
                                 break;
                      case 5 : in_loc();
                                break;
                    
                    
                    }
				   break ;
		    case 2 : printf(" 1 delete at start \n 2 delete at end \n3 delete by data \n 4 delete by loc \n ");
                        
                    printf(" emter your choice  ");
                    scanf("%d",&ch1);
                    switch(ch1)
                    {
                        case 1 : del_st();
                                break;
                        case 2 : del_ed();
                                break;
                       case 3: del_data();
                                break;
                        case 4 : del_loc();
                                 break;
                      
                    
                    
                    }  
			          break;
	    	case 3 : display();
		 		      break ;
		    case 4 : printf(" EXIT ");
		      	         break ;
		}
    }while(ch!=4);
	return 0 ;	
}
void in_st()	
{
    nw =( struct stud*) malloc ( sizeof (struct stud));
    if(nw == NULL)
    {
        printf(" over flow ");
        return ;
    }
    else
    {
       printf(" \n NAME : ");
       scanf("%s",nw->name);
       printf(" ROLL NO :");
       scanf("%d",&nw->roll);
       printf("DIV :");
       scanf("%c",&nw->div);
       
       
        if (st==NULL)
        {
            st=nw;
            st->nxt=NULL;
            
        }
        else
        {
             
            nw->nxt=st;
            st=nw;
            
        }
        return;   
    }
}
void in_ed()	
{
    nw = (struct stud* )malloc ( sizeof (struct stud));
    if(nw == NULL)
    {
        printf(" overflow ");
        return ;
    }
    else
    {
       printf("\n NAME : ");
       scanf("%s",nw->name);
       printf(" ROLL NO :");
       scanf("%d",&nw->roll);
       printf("DIV :");
       scanf("%c",&nw->div);
       
       
        if (st==NULL)
        {
            st=nw;
            st->nxt=NULL;
            
        }
        else
        { 
            struct stud*t=st;
            while(t->nxt!=NULL)
            {
               t=t->nxt;
               
            
            }
            t->nxt=nw;
            nw->nxt=NULL;
        }
        return;   
    }
}

void in_bedata()	
{
    
    if (st==NULL)
    {
      printf(" can't insert data \n");
            return;
    }
    int roll;
    printf(" enter the roll ");
    scanf("%d",&roll);
    if(st->roll==roll)
    {
        in_st();
        return;
    
    }
    
    else 
    {
       
       
       struct stud*t=st,*t1=NULL;
       while(t->roll!=roll&&t->nxt!=NULL)
       {
               t1=t;
               t=t->nxt;
               
            
       }
         if(t->roll==roll)  
         {
             nw = (struct stud*) malloc ( sizeof (struct stud));
             if(nw == NULL)
             {
                    printf(" overflow ");
                    return ;
             }
             printf(" NAME : ");
             scanf("%s",nw->name);
             printf(" ROLL NO :");
             scanf("%d",&nw->roll);
             printf("DIV :");
             scanf("%c",&nw->div);
             
             nw->nxt=t;
             t1->nxt=nw;
         
         }
         else
         {
         
             printf(" not found \n");
             return;
         }
        
        
        
        
        return;   
    }
}
void in_after()	
{
    
    if (st==NULL)
    {
      printf(" can't insert data \n");
            return;
    }
    int roll;
    printf(" enter the roll ");
    scanf("%d",&roll);
    if(st->roll==roll)
    {
        in_ed();
        return;
    
    }
    
    else 
    {
       
       
       struct stud*t=st;
       while(t->roll!=roll&&t->nxt!=NULL)
       {
               
               t=t->nxt;
               
            
       }
         if(t->roll==roll)  
         {
             nw =( struct stud*) malloc ( sizeof (struct stud));
             if(nw == NULL)
             {
                    printf(" overflow ");
                    return ;
             }
             printf(" NAME : ");
             scanf("%s",nw->name);
             printf(" ROLL NO :");
             scanf("%d",&nw->roll);
             printf("DIV :");
             scanf("%c",&nw->div);
             
             if(t->nxt==NULL)
             {
                 t->nxt=nw;
                 nw->nxt=NULL;
                 
             }
             else
             {
                 nw->nxt=t->nxt;
                 t->nxt=nw;
                 
             
             
             }
             
         
         }
         else
         {
         
             printf(" not found \n");
             return;
         }
       return;   
    }
}
void in_loc()	
{
    
    
    int loc,ct=0;
    printf(" enter the roll ");
    scanf("%d",&loc);
    if(st==NULL&&loc!=1)
    {
    
        printf(" can't insert \n ");
    }
    if(loc==1)
    {
        in_st();
        return;
    
    }
    
    else 
    {
       struct stud*t=st;
       while(ct<loc-1&&t->nxt!=NULL)
       {
               
               t=t->nxt;
               ct++;
            
       }
         if(ct==loc-1)  
         {
             nw =( struct stud*) malloc ( sizeof (struct stud));
             if(nw == NULL)
             {
                    printf(" overflow ");
                    return ;
             }
             printf(" NAME : ");
             scanf("%s",nw->name);
             printf(" ROLL NO :");
             scanf("%d",&nw->roll);
             printf("DIV :");
             scanf("%c",&nw->div);
             
         }
         else
         {
         
             printf(" not found \n");
             return;
         }
       return;   
    }
}

void del_st()
{
    if(st==NULL)
    {
        printf(" underflow \n");
        return;
    }
    struct stud *t=st;
    if (st->nxt==NULL)
    {
        t=st;
        st=NULL;
        free(t);
        
    }
    else
    {
        
        st= t->nxt;
        free(t);
    }
}
void del_ed()
{
    if(st==NULL)
    {
        printf(" underflow \n");
        return;
    }
    struct stud *t=st,*t1=NULL;
    if (st->nxt==NULL)
    {
        t=st;
        st=NULL;
        free(t);
        
    }
    else
    {
        
        while(t->nxt!=NULL)
        {
            t1=t;
            t=t->nxt;
        }
        t1->nxt=NULL;
        free(t);
        return;
    }
}
void del_data()
{
    if (st==NULL)
    {
      printf(" underflow \n");
            return;
    }
    int roll;
    printf(" enter the roll ");
    scanf("%d",&roll);
    if(st->roll==roll)
    {
        del_st();
        return;
    
    }
    
    else 
    {
       struct stud*t=st,*t1=NULL;
       while(t->roll!=roll&&t->nxt!=NULL)
       {
               t1=t;
               t=t->nxt;
       }
         if(t->roll==roll)  
         {
             t1->nxt=t->nxt;
             free(t);
         }
         else
         {
         
             printf(" not found \n");
             return;
         }
     return;   
    }
}
void del_loc()	
{
    
    if(st==NULL)
    {
        printf(" underflow \n ");
    
    }
    int loc,ct=0;
    printf(" enter the loc  ");
    scanf("%d",&loc);
    if(st==NULL&&loc!=1)
    {
    
        printf(" can't insert \n ");
    }
    if(loc==1)
    {
        del_st();
        return;
    
    }
    else 
    {
       struct stud*t=st;
       while(ct!=loc-1&&t->nxt!=NULL)
       {
               t=t->nxt;
               ct++;
       }
         if(ct==loc)  
         {
                 
             
             
         }
         else
         {
         
             printf(" not found \n");
             return;
         }
       return;   
    }
}
void display ()
{
    if(st==NULL)
    {
        printf(" list is empty ");
        return;
    }else
    {
        struct stud*t=st;
        while(t!=NULL)
        {
           
             printf(" \n NAME : %s \n ROLL : %d \n DIV :%C  ",t->name,t->roll,t->div);
             t=t->nxt;
        }
    }

}
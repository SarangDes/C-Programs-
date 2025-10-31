#include<stdio.h>
#include<stdlib.h>

void insert();
void display();
void insertend();
void deletesrt();
void deleteend();
void ins_at_loc();
void del_at_loc();
void ins_before_data();
void del_by_data();
void ins_after_data();
struct stud
{
    int r_no;
    char nm[30];
    float per;
    struct stud *nxt;
} *st;
struct stud *nw;

int main()
{
    int ch;
    do
    {
        printf("\n0.Exit\n1.insert\n2.display\n3.insertend\n4.delete at start\n5.delete at end\n6.insert at location\n7.ddelete at location");
        printf("\n8.insert before data\n9.delete by data\n10.insert after data");
        printf("\nEnter your choise=");
        scanf("%d",&ch);
        switch(ch)
        {
        case 1:
            insert();
            break;
        case 2:
            display();
            break;
        case 3:
            insertend();
            break;
        case 4:
            deletesrt();
            break;
        case 5:
            deleteend();
            break;
        case 6:
            ins_at_loc();
            break;
        case 7:
            del_at_loc();
            break;
        case 8:
            ins_before_data();
            break;
        case 9:
            del_by_data();
            break;
        case 10:
            ins_after_data();
            break;
        default :
            printf("\nEnter correct choi;se=");
            break;
        }
    }
    while(ch!=0);
}
void insert()
{

    //struct stud *nw;
    nw=(struct stud*)malloc(sizeof(struct stud));
    if(nw==NULL)
    {
        printf("Overflow");
        return 0;
    }
    printf("Enter student roll number=");
    scanf("%d",&nw->r_no);
    printf("Enter student name=");
    scanf("%s",&nw->nm);
    printf("Enter student percentage=");
    scanf("%f",&nw->per);
    if(st==NULL)
    {
        st=nw;
        st->nxt=NULL;
    }
    else
    {

        nw->nxt=st;
        st=nw;
    }
}
void display()
{
    struct stud *t;
    t=st;
    if(st==NULL)
    {
        printf("Empty");
        return 0;
    }
    while(t!=NULL)
    {
        printf("%d\t",t->r_no);
        printf("%s\t",t->nm);
        printf("%f\n",t->per);
        t=t->nxt;
    }
}
void insertend()
{
    nw=(struct stud*)malloc(sizeof(struct stud));
    if(nw==NULL)
    {
        printf("Overflow");
        return 0;
    }
    printf("Enter student roll number=");
    scanf("%d",&nw->r_no);
    printf("Enter student name=");
    scanf("%s",&nw->nm);
    printf("Enter student percentage=");
    scanf("%f",&nw->per);
    if(st==NULL)
    {
        st=nw;
        st->nxt=NULL;
    }
    else
    {
        struct stud *t;
        t=st;
        while(t->nxt!=NULL)
        {
            t=t->nxt;
        }
        t->nxt=nw;
        nw->nxt=NULL;
    }
}
void deletesrt()
{
    if(st==NULL)
    {
        printf("Underflow\n");
        return;
    }
    struct stud *t;
    t=st;
    st=st->nxt;
    free(t);

}
void deleteend()
{

    if(st==NULL)
    {
        printf("Underflow\n");
        return 0;
    }
    struct stud *t=st,*t1=NULL;
    // *t=st;
    //*t1=NULL;
    if(st->nxt==NULL)
    {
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
    }
}
void ins_at_loc()
{
    int loc;
    printf("Enter location to insert=");
    scanf("%d",&loc);
    if(loc==1)
    {
        insert();
        return 0;
    }
    if(loc!=1&&st==NULL)
    {
        printf("location not found");
        return 0;
    }
    int ct=1;
    struct stud *t=st;
    while(ct<loc-1&&t->nxt!=NULL)
    {
        ct++;
        t=t->nxt;
    }
    if(ct==loc-1)
    {

        nw=(struct stud*)malloc(sizeof(struct stud));
        if(nw==NULL)
        {
            printf("Overflow\n");
            return 0;
        }
        printf("Enter student roll number=");
        scanf("%d",&nw->r_no);
        printf("Enter student name=");
        scanf("%s",&nw->nm);
        printf("Enter student percentage=");
        scanf("%f",&nw->per);
        nw->nxt=t->nxt;
        t->nxt=nw;
    }
    else

    {
        printf("location not found");
    }
}
void del_at_loc()
{
    int loc;
    if(st==NULL)
    {
        printf("underflow");
        return 0;
    }
    printf("Enter location to delete");
    scanf("%d",&loc);
    if(loc==1)
    {

        deletesrt();
        return 0;
    }
    int ct=1;
    struct stud *t=st,*d;
    while(ct<loc-1 && t->nxt!=NULL)
    {
        ct++;
        t=t->nxt;
    }
    if(ct=loc-1 && t->nxt!=NULL)
    {
        d=t->nxt;
        t->nxt=t->nxt->nxt;
        free(d);
    }
    else
    {
        printf("location not found");
    }

}
void ins_before_data()
{
    int r;
    printf("Enter the Roll no you can insert before it=");
    scanf("%d",&r);

    if(st==NULL)
    {
        printf("Can't insert by Data\n");
        return;
    }

    if(st->r_no==r)
    {
        insert();
        return;
    }

    struct stud *t=st, *t1=NULL;

    while(t->r_no!=r && t->nxt!=NULL)
    {
        t1=t;
        t=t->nxt;
    }

    if(t->r_no==r)
    {
        struct stud *nw;

        nw=malloc(sizeof(struct stud));

        if(nw==NULL)
        {
            printf("Overflow\n");
            return ;
        }

        printf("Enter the Roll No.=");
        scanf("%d",&nw->r_no);
        printf("Enter the Name=");
        scanf("%s",nw->nm);
        printf("Enter the percentage=");
        scanf("%f",&nw->per);

        nw->nxt=t;
        t1->nxt=nw;
    }
    else
    {
        printf("Roll NO. is not found\n");
    }
}
void del_by_data()
{
    int r;
    if(st==NULL)
    {
        printf("Underflow");
        return 0;
    }
    printf("Enter roll number to delete data=");
    scanf("%d",&r);
    if(st->r_no==r)
    {
        deletesrt();
        return 0;
    }
    struct stud *t=st,*t1=NULL;
    while(t->r_no!=r && t->nxt!=NULL)
    {
        t1=t;
        t=t->nxt;
    }
    if(t->r_no==r)
    {
        t1->nxt=t->nxt;
        free(t);
    }
    else
    {
        printf("delete by data");
    }

}
void ins_after_data()
{
    int r;
    printf("Enter the Roll no you can insert After it=");
    scanf("%d",&r);

    if(st==NULL)
    {
        printf("Can't insert by Data\n");
        return;
    }

    struct stud *t=st;

    while(t->r_no!=r && t->nxt!=NULL)
    {
        t=t->nxt;
    }

    if(t->r_no==r)
    {
        struct stud *nw;

        nw=malloc(sizeof(struct stud));

        if(nw==NULL)
        {
            printf("Overflow\n");
            return ;
        }


        printf("Enter the Roll No.=");
        scanf("%d",&nw->r_no);
        printf("Enter the Name=");
        scanf("%s",nw->nm);
        printf("Enter the percentage=");
        scanf("%f",&nw->per);

        nw->nxt=t->nxt;
        t->nxt=nw;
    }
    else
    {
        printf("Roll NO. is not found\n");
    }

}

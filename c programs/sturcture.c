#include<stdio.h>
int main()
{
	int i,j,z,k,min,loc;
	printf("Enter the number of student data=");
	scanf("%d",&k);
	struct student
	{
		int rno;
		char nm[10];
		int marks[5];
		float per;
	}sy_A[k];
	struct student temp;
	for(i=0;i<k;i++)
	{
		printf("Enter roll no");
		scanf("%d",&sy_A[i].rno);
		
		printf("Enter name of student=");
		scanf("%s",sy_A[i].nm);
		
		printf("\nEnter the marks of student");
		z=0;
		for(j=0;j<5;j++)
		{
			scanf("%d",&sy_A[i].marks[j]);
			z=sy_A[i].marks[j]+z;
		}
		
		sy_A[i].per=z/500.0*100.0;
	}
	for(i=0;i<k;i++)
	{
		min=sy_A[i].rno;
		loc=i;
		for(j=i+1;j<k;j++)
		{
			if(min>sy_A[j].rno)
			{
				min=sy_A[j].rno;
				loc=j;
			}
			temp=sy_A[i];
			sy_A[i]=sy_A[loc];
			sy_A[loc]=temp;
		}
	}		
	for(i=0;i<k;i++)
	{
		printf("Roll no. of student=%d\t",sy_A[i].rno);
		
		printf("Name=%s\t",sy_A[i].nm);
		
		printf("Percentage of student=%f\n",sy_A[i].per);
	}
	

}

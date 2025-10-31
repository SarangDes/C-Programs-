#include<stdio.h>
#include<math.h>
//int p=20;

void fun();
void fun1();
void fun2();


int main()
{
	
	int p=20;
	printf("in main %d\n",p);
	
	printf("1st iteration\n");
	fun();
	fun1();
 	fun2();
	
	
	printf("2nd iteration\n");
	fun();
	fun1();
	fun2();
	
	
	printf("3rd iteration\n");
	fun();
	fun1();
	fun2();
}
 void fun()
{
    static int p=20;
	printf("in fun %d\n",p);
	p--;
}

void fun1()
{       
	int p=19;
	
 	printf("in fun1 %d\n",p);
 	p++;
}

void fun2()
{
 	static  p=21;
 	printf("in fun2 %d\n",p);
 	p++;
}


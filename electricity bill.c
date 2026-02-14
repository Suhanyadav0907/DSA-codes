//wacp electricity bill acc to unit 
#include<stdio.h>
int main()
{
	int a ,bill;
	printf("enter your units consumed:");
	scanf("%d",&a);
	if(a >= 0 && a <= 100)
	{
	bill=a*5;
	printf("your electricity bill is %d",bill);
	}
	else if (a >=101 && a <= 200)
	{
	bill=a*7;
	printf("your electricity bill is %d",bill);
	}
	else if(a >= 200)
	{
	bill=a*10;
	printf("your electricity bill is %d",bill);
	}
	return 0;
}

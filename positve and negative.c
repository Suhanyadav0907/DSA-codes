//wacp to check if a  number is postive or negative
#include<stdio.h>
int main()
{
	int n;
	printf("enter a number:");
	scanf("%d",&n);
	if(n >=0)
	{
	printf("%d is positve",n);
	}
	else
	{
		printf("%d is negative",n);
	}
	return 0;
}

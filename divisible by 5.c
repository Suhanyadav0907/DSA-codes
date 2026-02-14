//wacp to check no is divisible by 5
#include<stdio.h>
int main()
{
	int a;
	printf("enter a number:");
	scanf("%d",&a);
	if(a%5==0){
		printf("%d is divisible by five",a);
	}
	else{
		printf("%d is not divisible by five",a);
	}
	return 0;
}

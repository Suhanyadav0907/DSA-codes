 //wacp to check whether a person is elgible to vote(age>=)
#include<stdio.h>
int main()
{
	int a;
	printf("enter your age ");
	scanf("%d",&a);
	if(a >=18){
		printf("you are elgible for vote ");
	}
	else{
		printf("you are not elgible to vote");
	}
	return 0;
}  

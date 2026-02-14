//wacp to check if a number is multiple of both 3 and 5
#include<stdio.h>
int main()
{
	int a;
	printf("enter a number:");
	scanf("%d",&a);
	if (a % 3 == 0 && a % 5 == 0) {
        printf("%d is a multiple of both 3 and 5", a);
    } 
	else {
        printf("%d is not a multiple of both 3 and 5", a);
    }

	return 0;
}

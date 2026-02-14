//WACP To find a grade of a student given his marks
#include<stdio.h>
int main()
{
	int n;
	printf("enter the marks:-");
	scanf("%d",&n);
	if (n >= 90 && n <= 100){
	

		printf("you got A \n");
	}
	else if (n >=80 && n <=90){
		printf("you got B grade\n");
	}
	else if (n >=70&& n <=80){
		printf("you got C grade\n");
	}
	else if(n >=60 && n <=70)
	{
		printf("you got D grade\n");
	}
	else if (n >= 0 && n < 60) {
        printf("You got F grade (Fail)\n");
    }
	return 0;
}

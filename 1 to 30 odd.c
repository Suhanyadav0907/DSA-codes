//dispaly all odd numbers 1 to 30
#include<stdio.h>
int main()
{
	int i;
	printf("all odd no 1 to 30 :");
	for(i=0;i<=30;i++){
		if(i % 3 == 0){
			printf("%d\t",i);
		}
			}
			return 0;
}

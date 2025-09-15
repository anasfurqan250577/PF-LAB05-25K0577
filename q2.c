#include <stdio.h>

void main(){
	int num;
	printf("Enter a number: ");
	scanf("%d", &num);
	
	(num%2==0) ? printf("Even") : ((num%3==0) ? printf("Divisible by 3") : printf("Odd and not divisible by 3"));
}

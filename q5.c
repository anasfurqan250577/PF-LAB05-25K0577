#include <stdio.h>

void main(){
	int a, b, c;
	printf("Enter Student 1 Marks: ");
	scanf("%d", &a);
	printf("Enter Student 2 Marks: ");
	scanf("%d", &b);
	printf("Enter Student 3 Marks: ");
	scanf("%d", &c);
	
	(a>b && a>c) ? printf("Student 1 has highest marks %d", a) : ((b>a && b>c) ? printf("Student 2 has highest marks %d", b) : printf("Student 3 has highest marks %d", c));
}

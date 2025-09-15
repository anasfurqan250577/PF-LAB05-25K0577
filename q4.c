#include <stdio.h>
#include <math.h>

void main(){
	float radius;
	printf("Enter the radius of a circular water tank: ");
	scanf("%f", &radius);
	
	float area = M_PI * pow(radius,2);
	float circumference = 2 * M_PI * radius;
	float sqrradius = sqrt(radius);
	
	printf("Area = %.2f \nCircumference = %.2f \nSquare Root of the Radius = %.2f", area, circumference, sqrradius);
}

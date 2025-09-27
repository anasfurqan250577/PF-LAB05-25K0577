#include <stdio.h>
void main(){
	printf("\n(a & b) | (a ^ b)");
	printf("\n\nLet's learn Bitwise Operators using the above example.");
	printf("\nAssuming a = 4, b = 5");
	printf("\nStep1: Convert the numbers into binary form. a = 4 = 0100, b = 5 = 0101");
	printf("\nStep2: (a & b) = 0100 & 0101 = 0100");
	printf("\nStep3: (a ^ b) = 0100 ^ 0101 = 0001");
	printf("\nStep4: (a & b) | (a ^ b) = 0100 | 0001 = 0101");
	printf("\nStep5: Convert the resultant binary into decimal. 0101 = 5");
	printf("\nFinal Answer : 5");
	
	int a = 4, b = 5;
	printf("\nDirect Answer using Compiler : %d", (a & b) | (a ^ b));
}

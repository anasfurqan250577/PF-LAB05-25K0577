#include <stdio.h>
void main(){
	printf("\nx + y * z > 10 && x - z < y || !(y %% z)");
	printf("\n\nAssuming x = 3, y = 4, z = 5");
	printf("\n\nLet's breakdown this expression step by step");
	printf("\nStep1: y * z = 4 * 5 = 20");
	printf("\nStep2: x + y * z = 3 + 20 = 23");
	printf("\nStep3: x + y * z > 10 = 23 > 10 = 1(True)");
	printf("\nStep4: x - z = 3 - 5 = -2");
	printf("\nStep5: x - z < y = -2 < 4 = 1(True)");
	printf("\nStep6: x + y * z > 10 && x - z < y = 1 && 1 = 1(True)");
	printf("\nStep7: y %% z = 4 %% 5 = 4");
	printf("\nStep8: !(y %% z) = !4 = 0(False)");
	printf("\nStep9: x + y * z > 10 && x - z < y || !(y %% z) = 1 || 0 = 1(True)");
	printf("\nFinal Answer 1 (True)");
	
	int x=3,y=4,z=5;
	printf("\n\nDirect Answer using Compiler : %d", x + y * z > 10 && x - z < y || !(y % z));
}

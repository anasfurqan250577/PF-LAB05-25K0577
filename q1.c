#include <stdio.h>
void main(){
	char a,b,c;
	int vowelCount=0, consCount=0;
	printf("Enter first character: ");
	scanf(" %c", &a);
	printf("Enter second character: ");
	scanf(" %c", &b);
	printf("Enter third character: ");
	scanf(" %c", &c);
	
	switch(a){
		case 'a':
		case 'e':
		case 'i':
		case 'o':
		case 'u':
			vowelCount++;
			break;
		default:
			consCount++;
	}
	switch(b){
		case 'a':
		case 'e':
		case 'i':
		case 'o':
		case 'u':
			vowelCount++;
			break;
		default:
			consCount++;
	}
	switch(c){
		case 'a':
		case 'e':
		case 'i':
		case 'o':
		case 'u':
			vowelCount++;
			break;
		default:
			consCount++;
	}
	
	printf("Vowels = %d, Consonants = %d", vowelCount, consCount);
}

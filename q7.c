#include <stdio.h>

int main(){
	float percentage;
	printf("Enter your attendance percentage: ");
	scanf("%f", &percentage);
	
	if(percentage >= 75){
		char examStatus;
		printf("Have you cleared the midterm exam? (P for Pass, F for Fail): ");
		scanf(" %c", &examStatus);
		if(examStatus == 'P'){
			char feeStatus;
			printf("Have you paid the exam fee? (Y for Yes, N for No): ");
			scanf(" %c", &feeStatus);
			if(feeStatus == 'Y'){
				printf("You are eligible for the Final Exam");
			}
			else if(feeStatus == 'N'){
				printf("Please clear your dues to appear in the Final Exam");
			}
		}
		else if(examStatus == 'F'){
			printf("You are not eligible for the Final Exam");
		}
	}
	else{
		printf("You are not eligible for the Final Exam");
	}
}

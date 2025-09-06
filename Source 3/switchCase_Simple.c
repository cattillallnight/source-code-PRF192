#include<stdio.h>

int main() {
	double num1,num2;
	char s;
	scanf("%lf%s%lf", &num1,&s,&num2);
	switch(s) {
		case '+':
			printf("num1 + num2 = %lf", num1+num2);
			break;
		case '-':
			printf("num1 - num2 = %lf", num1-num2);
			break;	
		case '*':
			printf("num1 * num2 = %lf", num1*num2);
			break;
		case '/':
			printf("num1 / num2 = %lf", num1/num2);
			break;	
	}
	
	return 0;
}

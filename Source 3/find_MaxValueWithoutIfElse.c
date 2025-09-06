#include<stdio.h>;

int main() {
	int a,b,c, max;
	printf("Enter 3 number: ");
	scanf("%d%d%d", &a,&b,&c );
	max = (a>b && a>c) ? a : ((b>c) ? b : c);
	printf("The max value number is: %d", max);
	return 0;
}

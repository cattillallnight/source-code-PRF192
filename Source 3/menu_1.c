#include<stdio.h>
#include<math.h>

int processPrime(int n);
void minMaxDigit(int n, int*max, int*min);

int main() {
	int a,n;
	do {
		printf("----------------------------------------\nMenu\n1- Process primes\n2- Print min, max digit in an integer\n3- Quit\nYour choice is: ");
		scanf("%d", &a);
		while(a!=1 && a!=2 && a!=3) {
			printf("Please try again: ");
			scanf("%d", &a);
		}
		if(a==1) {
			printf("----------------------------------------\nEnter a number to check is it a prime or not: ");
			scanf("%d", &n);
		   if(processPrime(n)==1) {
		   	printf("Your number is not a prime !\n");
		   } else { 
		   printf("Your number is a prime !\n");		   
		   }
		} 
		if(a==2) {
			printf("----------------------------------------\nEnter a number to find its max and min digit: ");
			int max, min;
			scanf("%d", &n);
			minMaxDigit(n, &max, &min);
			printf("The max digit is: %d\nThe min digit is: %d\n", max, min);
		}
	} while(a!=3);
	printf("Thanks for using! ");
	return 0;
}

int processPrime(int n) {
	if(n<=1) return 1;
	for(int i = 2; i<=sqrt(n); i++) {
		if(n%i==0) return 1; 
	}
	return 0;
}

void minMaxDigit(int n, int*max, int*min) {
	*max = 0;
    *min = 9;
	while(n>0) {
		if(n%10 > *max) {
			*max = n%10;
		}
		if(n%10 < *min) {
			*min = n%10;
		}
		n /= 10;
	}
}



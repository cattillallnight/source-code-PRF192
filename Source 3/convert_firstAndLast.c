#include<stdio.h>
#include<math.h>

int count(int n);

int main() {
	int n;
	int m = 0;
	printf("Enter a number: ");
	scanf("%d", &n);
	int c = count(n);
	int n0=n;
	int last_num = n%10;
	while(n>10) {
		n/=10;
	}
	// Doi cho 2 so dau va cuoi
	int convert = last_num;
	last_num=n;
	n=convert;
	// last_num bay h la so dau, con n la so cuoi
	m = n0 - last_num*pow(10,c-1) - n +  last_num + n*pow(10,c-1);
	printf("OUTPUT: %d", m);
	return 0;
}

int count(int n) {
	int count=0;
	while(n>0) {
		count+=1;
		n/=10;
	}
	return count;
}

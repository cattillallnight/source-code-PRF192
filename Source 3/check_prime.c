#include<stdio.h>
#include<math.h>

int main() {
	int n;
	int c = 1;
	printf("Enter a number: ");
	scanf("%d", &n);
	for(int i = 2; i<=sqrt(n); i++) {
		if(n%i==0) {
			c=0;
			break;
		}
	}
	if(c==1) {
		printf("Your number is a prime");
	} else printf("Your number is not a prime");
	return 0;
}

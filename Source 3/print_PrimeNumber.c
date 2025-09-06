#include<stdio.h>
#include<math.h>

int main() {
	int n, m=0;
	printf("Enter a number greater than or equal to 2: ");
	scanf("%d", &n);
	while(n<2) {
		printf("Your number is not greater than or equal to 2, please enter again: ");
	    scanf("%d", &n);
	}
	
	printf("Primes between 2 and your number is: ");
	
	for(int i=2; i<=n; i++) {
		for(int j=2; j<=sqrt(i);j++) {
			if(i%j==0) {
				m=1;
			}		
		}
		if(m==0) {
			printf(" %d", i);
	    }
	    m=0;
	}
	
	return 0;
	
}

#include<stdio.h>

void get_input(int *n, int *k);
long long fac(int n);
long long bc(int n, int k);

int main() {
	int n,k;
	get_input(&n,&k);
	printf("The result is: %lld", bc(n,k));
	return 0;
	
}

void get_input(int *n, int *k) {
	char c;
	int keepScanning = 1;
	
	do{
		printf("Enter n, k: ");
		scanf("%d%d%c", n, k, &c); 
		if(c!='\n') {
			printf("The data you entered is not an integer. Please try again! \n\n");
			while(getchar() != '\n');
		} 
		else if(*n<0 || *k<0 || *n>50 || *k>50) {
			printf("The data you entered is out of range [0, 50]. Please try again!\n\n");
		}
		else if(*n<*k) {
			printf("n must be greater than or equal to k. Please try again!\n\n");
		}
		else keepScanning = 0 ;
		
		printf("%d\n\n", keepScanning);
	} while(keepScanning);
}

long long fac(int n) {
	long long res = 1;
	for(int i = 2; i<=n; i++) {
		res*=i;
	}
	return res;
}

long long bc(int n, int k) {
	long long res =1;
	if(k>n-k) {
		k=n-k;
	}
	for(int i = 0; i<k; i++) {
		res*=(n-i);
		res/=(i+1);
	}
	return res;
}

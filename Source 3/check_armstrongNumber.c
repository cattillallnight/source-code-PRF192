#include<stdio.h>
#include<math.h>

int main() {
	int n, sum;
	int count=0;
	printf("Enter a number: ");
	scanf("%d", &n);
	int m = n;
	while(n>0) {
		count++;
		n/=10;
	}
	n=m;
	while(n>0) {
		sum+=pow(n%10,count);
		n/=10;
	}
	if(sum==m) {
		printf("This is a armstrong number");
	} else printf("This is not a armstrong number");
	return 0;
}

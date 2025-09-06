//#include<stdio.h> 
//
//int inputNum();
//	
//int main() {
//	int a,b,a0;
//	inputNum();
//	return 0;
//}
//
//int inputNum() {
//	int a,b,a0;
//	scanf("%d", &a);
//	if(a<0) {
//		a=-a;
//	}
//	a0=a;
//	b=0;	
//	while(a>0) {
//		b= b*10 + a%10;
//		a/=10;
//    }
//	if(b == a0) {
//		return printf("This is a palindrome");
//	} else {
//		printf("This is not a palindrome, please try again\n");	
//		inputNum();	
//	}
//	
//}


#include<stdio.h> 

int main() {
	int n,n0,m;
	printf("Enter a number: ");
	scanf("%d", &n);
	n0=n;
	m=0;
	while(n>0) {
		m = n%10 + m*10;
		n/=10;
	}
	if(m==n0) {
		printf("This is a palindrome number");
	} else printf("This is not a palindrome number");
	return 0;
} 

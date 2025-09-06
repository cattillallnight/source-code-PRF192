#include<stdio.h>
#include<math.h>

int prime(int n);

int main() {
	int n,i;
	printf("Enter a number which greater than or equal to 2: ");
	scanf("%d", &n);
	while(n<2) {
	    printf("Please enter again: ");
	    scanf("%d", &n);
	} 
	for(i = 2; i<=n; i++) {
		if(prime(i) == 1) {
			printf("%d ", i);
		} 
	}
	
	return 0;
}

int  prime( int n ) {
     int m = sqrt(n); 
      int i;  
     for ( i=2; i<=m; i++) 
         if (n%i==0) return 0 ; 
     return 1; 
}


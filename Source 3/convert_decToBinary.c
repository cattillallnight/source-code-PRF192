#include<stdio.h>

long long dec2Bin(int dec);

int main() {
	int a,b;
	printf("Enter a and b: ");
	scanf("%d%d", &a,&b);
	if(a>b) {
		int c=a;
		a=b;
		b=c;
	}
	printf("%3s%10s\n", "Dec", "Bin");
	for(int i=a;i<=b;i++) {
		printf("%3d", i);
		printf("%10lld\n",dec2Bin(i) );
	}
	
	return 0;
}

long long dec2Bin(int dec) {
	int bin = 0;
	int i=1;
	while(dec>0) {
		bin+=(dec%2)*i;
		i*=10;
		dec/=2;		
	}
	return bin;
}

int bin2Dec(long bin ){
	int n = 0;
	int dec = 0;
	while(bin>0){
		dec += bin%10 * pow(2,n);
		n++;
		bin/=10;
	}
	return dec;
}

#include<stdio.h>

int main() {
	int n,m;
	scanf("%d%d",&n,&m);
	int gcd, lcm = n*m;
	while (n != 0) {
        int temp = n;
        n = m % n;
        m = temp;
    }
    gcd = m;
	lcm/=gcd;
	printf("%d %d", gcd, lcm);
	return 0;
}

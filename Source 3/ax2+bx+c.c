#include<stdio.h>
#include<math.h>

int main() {
	double a,b,c,delta,x1,x2;
	printf("Enter the coefficients a, b, and c of the quadratic equation ax^2 + bx + c:  ");
	scanf("%lf %lf %lf", &a,&b,&c);
	delta=pow(b,2)-4*a*c;
	
	if(delta<0) {
		printf("No real root found.");
	} else if(delta==0) {
		x1=-b/(2*a);
		printf("root 1 = root 2 = %.2lf",x1 );
	}
	else {
		x1= (-b-sqrt(delta))/(2*a);
		x2= (-b+sqrt(delta))/(2*a);
		if(x1>x2) {
			double n=x1;
			x1=x2;
			x2=n;
			
		}
		printf("root 1 = %.2lf\nroot 2 = %.2lf",x1,x2 );
	}
	return 0;
}

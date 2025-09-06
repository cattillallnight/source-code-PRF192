#include<stdio.h>
#include<math.h>

void inCoor(double* x1,double* x2,double* x3,double* y1,double* y2,double* y3);
void calculus(double a1,double b1, double a2, double b2, double a3, double b3, double*p, double*s);

int main() {
	double a1,a2,a3,b1,b2,b3;
	double p, s;
	inCoor(&a1,&a2,&a3,&b1,&b2,&b3);
	calculus(a1,b1,a2,b2,a3,b3,&p,&s);
	printf("\n--> Perimeter of that triangle is: %.2lf\n", p);
	printf("--> The area of that triangle is: %.2lf", s);
	return 0; 
}

void inCoor(double* x1,double* x2,double* x3,double* y1,double* y2,double* y3) {
	printf("Enter the coordinates of the triangle:\n");
	printf(" + Enter (x1,y1): ");
	scanf("%lf %lf", x1,y1);
	printf(" + Enter (x2,y2): ");
	scanf("%lf %lf", x2,y2);
	printf(" + Enter (x3,y3): ");
	scanf("%lf %lf", x3,y3);
}

void calculus(double a1,double b1, double a2, double b2, double a3, double b3, double*p, double*s) {
	
	double l1 = sqrt(pow((a2-a1),2) + pow((b2-b1),2));
	double l2 = sqrt(pow((a3-a2),2) + pow((b3-b2),2));
	double l3 = sqrt(pow((a1-a3),2) + pow((b1-b3),2));
	*p=l1+l2+l3;
	double hp= *p/2;
	*s=sqrt(hp*(hp-l1)*(hp-l2)*(hp-l3));
}


//Viet mot chuong trinh co 1 function nhap vao toa do cua 3 dinh cua 1 tam giac va tra ve chu vi va dien tich cua tam giac do


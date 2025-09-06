#include<stdio.h>

int main() {
	int pa = 9000000, pd=3600000; 
	int income, n;
	long long ti, tf, it;
	printf("Your income of this year: ");
	scanf("%d",&income);
	printf("Number of dependent: ");
	scanf("%d",&n);
	tf = 12*(pa+n*pd);
	printf("Tax-free income: %d\n",tf);
	ti = income - tf;
	if(ti<=0) {
		ti=it=0;
	}
	else if(ti<=5000000) {
		it=ti*5/100;
	} else if(ti<=10000000) {
		it=ti*10/100;
	} else if(ti<=18000000) {
		it=ti*15/100;
	} else it=ti*20/100;
	
	printf("Taxable income: %d\n", ti);
	printf("Income tax: %d", it);
	return 0;
}


/*
Tax-free income: 
    Personal pending amount (tien nuoi ban than): pa= 9 000 000$/month
    Alimony (tien cap duong) for each his/her dependent: pd= 3 600 000$/month/dependent
   With n dependents, yearly tax-free income: tf = 12*(pa + n*pd)

Taxable income (thu nhap chiu thue) 
      ti = income - tf
 (If ti<=0 then income tax = 0)
 Income tax of a people:
Less than or equal to 5.000.000	 5%
From 5.000.001 to 10.000.000	 10%
From 10.000.001 to 18.000.000	 15%
Over 18.000.000	                 20%

*/

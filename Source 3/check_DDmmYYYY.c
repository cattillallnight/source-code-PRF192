#include<stdio.h>

int main() {
	int d,m,y;
	printf("Enter the dd/mm/yyyy you want to check: ");
	scanf("%d %d %d", &d,&m,&y);
	checkDayMonth(&d,&m,&y);
	if(y%400==0 || y%4==0 && y%100!=0 ) {
		if(m==2) 
		while(d<1 || d>29) {
		printf("Your day is not valid, please re-enter: ");
		scanf("%d %d %d", &d,&m,&y);
		}
	} else {
		if(m==2)
		while(d<1 || d>28) {
		printf("Your day is not valid, please re-enter: ");
		scanf("%d %d %d", &d,&m,&y);
		}
	}
	checkDayMonth(&d,&m,&y);
	printf("Your day is valid !");

	return 0;
}

void checkDayMonth(int *d, int*m, int *y) {
	while(*d<1 || *d>31) {
		printf("Your day is not valid, please re-enter: ");
		scanf("%d %d %d", d,m,y);
	}	
	while(*m<1 || *m>12) {
		printf("Your month is not valid, please re-enter: ");
		scanf("%d %d %d", d,m,y);
	}
}

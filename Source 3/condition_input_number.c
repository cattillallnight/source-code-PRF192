#include<stdio.h> 

int getInt(int min, int max) {
	int value, check = 1, rc;
	char after;
	do {
		printf("Enter a number in the range [%d,%d]: ", min,max);
		rc = scanf("%d%c", &value, &after);
		if(rc==0) {
			printf("***No input accepted!***\n");
			fflush(stdin);
		} else if(after != '\n') {
			printf("***Trailing characters!***\n");
			fflush(stdin);
		} else if(value<min || value>max) {
			printf("***Out of range!***\n");
			fflush(stdin);
		} else check = 0;
	} while(check==1);
}
int main() {
	int a,b;
	scanf("%d%d",&a,&b);
	getInt(a,b);
	return 0;
}

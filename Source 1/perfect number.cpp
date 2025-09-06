#include<stdio.h>
#include<conio.h>
int main()
{
	int num, rem, sum = 0, i;
	scanf("%d", &num);
	for(i = 1; i < num; i++)
	{
		rem = num % i;
		if (rem == 0)
		{
			sum = sum + i;
		}
	}
	if (sum == num)
		printf(" %d is a Perfect Number",num);
	else
		printf("\n %d is not a Perfect Number",num);
	getch();
}

int checkPerfectNumber(int num){
	int sum = 0, i;
	for(i = 1; i < num; i++)
	{
		if (num % i == 0)
		{
			sum = sum + i;
		}
	}
	if (sum == num)
		return 1;
	else
		return 0;
}

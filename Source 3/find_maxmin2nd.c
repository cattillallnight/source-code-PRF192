#include<stdio.h>

int main() {
	int n,i;
	printf("Nhap so phan tu cua mang: ");
	scanf("%d", &n);
	int arr[n];
	for(i = 0; i<n; i++) {
		printf("Nhap phan tu thu %d: ", i+1);
		scanf("%d", &arr[i]);
	}
	int max=arr[0];
	int max2nd=arr[0];
	int min=arr[0];
	int min2nd=arr[0];
	
	for(i = 0; i<n; i++) {
		if(arr[i]>max) {
			max=arr[i];
		}
		if(arr[i]<min) {
			min=arr[i];
		}
	}
	for(i = 0; i<n; i++) {
		if(arr[i]>max2nd) {
			if(arr[i] == max) {
				continue;
			} else	max2nd=arr[i];
		}
		if(arr[i]<min2nd) {
			if(arr[i] == min) {
				continue;
			} else	min2nd=arr[i];
		}
		
	}
	printf("Max is: %d\n", max);
	printf("Max2nd is: %d\n", max2nd);
	printf("Min is: %d\n", min);
	printf("Min2nd is: %d", min2nd);
	return 0;
}

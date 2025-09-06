#include <stdio.h>

void tan_suat(int arr[], int n) {
	int i,j,count=1;
	for(i=0;i<n;i++) {
		for(j=i+1;j<n;j++) {
			if(arr[i]==arr[j]) {
				count++;
			}
		}
		for(j=0;j<i;j++) {
			if(arr[i]==arr[j]) {
				count=0;
			}
		}
		if(count>0) {
			printf("Phan tu %d xuat hien %d lan\n",arr[i],count);
		}
		count =1;
	}
}


int main() {
    int n, i;
    printf("Nhap so luong phan tu can luu giu vào trong mang: ");
    scanf("%d", &n);
    int arr[n];

    printf("Nhap %d phan tu vao trong mang:\n", n);
    for(i=0; i<n; i++) {
        printf("Phan tu - %d: ", i);
        scanf("%d", &arr[i]);
    }
    tan_suat(arr,n);


    return 0;
}


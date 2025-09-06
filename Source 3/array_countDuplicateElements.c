#include <stdio.h>

void trung_lap(int arr[], int n) {
	int i,j,count=0;
	for(i=0;i<n;i++) {
		int check = 0;
		for(j=i+1;j<n;j++) {
			if(arr[i]==arr[j]) {
				count++;		
				check=1;
				break;
			}
		}
		if(check==0) {
			for(j=0;j<i;j++) {
				if(arr[i]==arr[j]) {
					count++;
					break;
				}
			}
		}
	}
	printf("So phan tu trung lap la:%d\n",count);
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
    trung_lap(arr,n);


    return 0;
}


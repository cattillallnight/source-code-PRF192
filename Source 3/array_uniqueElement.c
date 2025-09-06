#include <stdio.h>

void printUnique(int arr[], int n) {
    int i, j, count;

    printf("\nCac phan tu duy nhat trong mang la: \n");
    for(i=0; i<n; i++)
    {
        count = 0;

        for(j=0; j<n; j++) {
        	if(j==i) {
        		continue;
			}
            if(arr[i] == arr[j]) {
            	count++;
			}             
        }
        if(count == 0)
            printf("%d ", arr[i]);
    }
}

int main() {
    int n, i;

    printf("\nIn các phan tu duy nhat cua mang trong C:\n");
    printf("------------------------------------------\n");

    printf("Nhap so luong phan tu can luu giu vào trong mang: ");
    scanf("%d", &n);
    int arr[n];

    printf("Nhap %d phan tu vào trong mang:\n", n);
    for(i=0; i<n; i++) {
        printf("Phan tu - %d: ", i);
        scanf("%d", &arr[i]);
    }

    printUnique(arr, n);

    return 0;
}


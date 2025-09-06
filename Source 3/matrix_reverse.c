#include<stdio.h> 

int main() {
	int row, col;
	int i,j;
	printf("Nhap so hang cua ma tran: ");
	scanf("%d", &row );
	printf("Nhap so cot cua ma tran: ");
	scanf("%d", &col );
	getchar();
	int a[100][100];
	printf("Nhap ma tran: \n");
	for(i = 0; i<row; i++) {
		for(j = 0; j<col; j++) {
			scanf("%d", &a[i][j]);
		}
	}
	printf("Ma tran sau khi dao nguoc cot va hang: \n");
    for (i = 0; i < col; i++) {  
        for (j = 0; j < row; j++) {  
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
	return 0;
}

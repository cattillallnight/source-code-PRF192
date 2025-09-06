#include<stdio.h> 
void in_matran(int row, int col, int a[100][100]) {
	int i,j;
	for(i = 0; i<row; i++) {
		for(j = 0; j<col; j++) {
			printf("%d ", a[i][j]);
		}
		printf("\n");
	}
}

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
	printf("\nMa tran cua ban: \n");
	in_matran(row, col, a);
    for (i = 1; i < row; i++) {  
        for (j = 0; j <i; j++) {  
            a[i][j] = 0;
        }
    }
    printf("\nMa tran moi la: \n");
	in_matran(row, col, a);
    
    
	return 0;
}

#include<Stdio.h> 

void xoan_oc(int col, int row) {
	int col0=col;
	int row0=row;
	int arr[col][row];
	int i,j,n=1;
	int num = 0;
	for(i=0;i<row;i++) {
		for(j=num;j<col;j++) {
			arr[j][i] = n;
			n++;
		}
		num++;
		int temp = row;
		row= col;
		temp--;
		col= temp;
	}	
	for(i = 0; i<col;i++) {
		for(j=0;j<row;j++) {
			if(arr[i][j]==NULL) {
				arr[i][j]=0;
			}
		}
			printf("\n");
	}
	for(i = 0; i<col;i++) {
		for(j=0;j<row;j++) {
			printf("%d ", arr[i][j]);
		}
			printf("\n");
	}	
}
void ngang(int col, int row) {
	int arr[col][row];
	int i,j,n=1;
	if(col<row) {
		for(i=0;i<col;i++) {
			if(i%2==0) {
				for(j=0;j<row;j++) {
					arr[i][j]=n;
					n++;
				}
			} else {
				for(j=row-1;j>=0;j--) {
					arr[i][j]=n;
					n++;
				}
			}
		}
		for(i = 0; i<col;i++) {
			for(j=0;j<row;j++) {
				printf("%d ", arr[i][j]);
			}
			printf("\n");
		}
	} 
	if(col>row) {
		for(i=0;i<row;i++) {
			if(i%2==0) {
				for(j=0;j<col;j++) {
					arr[j][i]=n;
					n++;
				}
			} else {
				for(j=col-1;j>=0;j--) {
					arr[j][i]=n;
					n++;
				}
			}
		}
		for(i = 0; i<col;i++) {
			for(j=0;j<row;j++) {
				printf("%d ", arr[i][j]);
			}
			printf("\n");
		}
	} 
}

int main() {
	int col,row;
	printf("Nhap so cot va hang cua mang: \n");
	printf("So cot cua mang la: ");
	scanf("%d", &col);
	printf("So hang cua mang la: ");
	scanf("%d", &row);
	xoan_oc(col, row);
	return 0;
}

#include <stdio.h>
/* Viet mot hàm trong C dc hop nhat hai mang có cùng kích thu?c duoc sap xep theo thu tu giam dan */
int sap_xep_giam_dan(int a3[], int n) {
	int i,j;
	for (i = 0; i < n-1; i++) {
        for (j = 0; j < n-i-1; j++) {
            if (a3[j] < a3[j+1]) {
                int temp = a3[j];
                a3[j] = a3[j+1];
                a3[j+1] = temp;
            }
        }
    }
    return a3;
}
int main() {
    int n,m,i,j;
    printf("Nhap so luong phan tu can luu giu vào trong mang 1: ");
    scanf("%d", &n);
    int a1[n];
    printf("Nhap so luong phan tu can luu giu vào trong mang 2: ");
    scanf("%d", &m);
    int a2[m];
    int a3[n+m+100];

    printf("Nhap %d phan tu vao trong mang t1:\n", n);
    for(i=0; i<n; i++) {
        printf("Phan tu - %d: ", i);
        scanf("%d", &a1[i]);
    }
    printf("Nhap %d phan tu vao trong mang t2:\n", m);
    for(i=0; i<m; i++) {
        printf("Phan tu - %d: ", i);
        scanf("%d", &a2[i]);
    }
    for(i=0;i<m+n;i++) {
    	if(i<n) {
    		a3[i]=a1[i];
		} else a3[i]=a2[i-n];
	}
	printf("MANG KET HOP 2 MANG BAN DAU LA\n");
	for(i=0;i<m+n;i++) {
		printf("%d  ", a3[i]);
	}
	sap_xep_giam_dan(a3,n+m);
	printf("\nMANG KET HOP 2 MANG BAN DAU VA DUOC SAP XEP THEO THU TU GIAM DAN LA\n");
	for(i=0;i<m+n;i++) {
		printf("%d  ", a3[i]);
	}
	int t;
	do {
		printf("\nBan muon them bao nhieu phan tu nua vao mang, neu khong, hay nhan 0: ");
		scanf("%d", &t);
		for(i=n+m;i<n+m+t;i++) {
			printf("\nChen gia tri tiep theo vao mang: ");
			scanf("%d", &a3[i]);
		}
		printf("\nMANG MOI\n");
		sap_xep_giam_dan(a3,n+m+t);	
		for(i=0;i<m+n+t;i++) {
			printf("%d  ", a3[i] );
		}
		n+=t;
	} while(t!=0);

    return 0;
}


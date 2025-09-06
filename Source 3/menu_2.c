#include<stdio.h>
void hinh_1(int a, int b);
void hinh_2(int a, int b);
void tg_vuong(int k);
void tg_deu(int k);
void tg_sole(int k);

int main() {
	int m,n,c,k;
	int check, check1;	
	do {
		printf("\n----------------MENU----------------\n");
	    printf("|   1. Hinh chu nhat dac           |\n");
	    printf("|   2. Hinh chu nhat rong          |\n");
	    printf("|   3. Hinh tam giac vuong         |\n");
	    printf("|   4. Hinh tam giac deu           |\n");
	    printf("|   5. Hinh tam so le              |\n");
	    printf("|   6. Thoat                       |\n");
	    printf("----------------****----------------\n");
		check=1;
		printf("\nEnter your choice: ");
	    scanf("%d", &c);
	    switch(c) {
	    	case 1:
	    		do{
		            check1=1;
		            printf("Enter m,n: ");
	                scanf("%d %d", &m,&n);
	                if(m<0 || n<0) {
	    	            printf("m and n must be larger than 0, please try again!\n");
	    	            check1=0;
		            }
	            }while(check1==0);
	    		hinh_1(m,n);
	    		break;
	    	case 2:
	    		do{
		            check1=1;
		            printf("Enter m,n: ");
	                scanf("%d %d", &m,&n);
	                if(m<0 || n<0) {
	    	            printf("m and n must be larger than 0, please try again!\n");
	    	            check1=0;
		            }
	            }while(check1==0);
	    		hinh_2(m,n);
	    		break;
			case 3:
				do{
		            check1=1;
		            printf("Enter k: ");
	                scanf("%d", &k);
	                if(k<0) {
	    	            printf("k must be larger than 0, please try again!\n");
	    	            check1=0;
		            }
	            }while(check1==0);
	            tg_vuong(k);
	            break;
	        case 4:
				do{
		            check1=1;
		            printf("Enter k: ");
	                scanf("%d", &k);
	                if(k<0) {
	    	            printf("k must be larger than 0, please try again!\n");
	    	            check1=0;
		            }
	            }while(check1==0);
	            tg_deu(k);
	            break;
	        case 5:
				do{
		            check1=1;
		            printf("Enter k: ");
	                scanf("%d", &k);
	                if(k<0) {
	    	            printf("k must be larger than 0, please try again!\n");
	    	            check1=0;
		            }
	            }while(check1==0);
	            tg_sole(k);
	            break;
	        case 6:
	        	check = 0;
	        	printf("Cam on vi da su dung dich vu cua Duongo dep trai!");
	        	break;
	    	default:
	    	    printf("Your choice is not valid, please try again!\n");
	    }
	} while(check==1);
	
	return 0;
}
void hinh_1(int a, int b) {
	int i,j;
	for(i=1;i<=a;i++) {
		for(j=1;j<=b;j++) {
			printf("*");
		}
		printf("\n");
	}
	
}
void hinh_2(int a, int b) {
	int i,j;
	for(i=1;i<=a;i++) {
		for(j=1;j<=b;j++) {
			if(i==1 || i==a || j==1 || j==b) {
				printf("*");
			} else printf(" ");
		}
		printf("\n");
	}
}
void tg_vuong(int k) {
	int c,i,j,check,so=1;
	char chu_cai = 'A';
	printf("1. Star     2. Capital    3. Number s1   4. Number s2\n");
	do {
		check=1;
		printf("-> Enter your choice: ");
	    scanf("%d", &c);
	    switch(c) {
	    	case 1:
	            for(i=1;i<=k;i++) {
		            for(j=1;j<=i;j++) {
			            printf("*");
		            }
		            printf("\n");
	            }
				break;
			case 2:
	            for(i=1;i<=k;i++) {
		            for(j=1;j<=i;j++) {
			            printf("%c", chu_cai);
			            chu_cai++;
		            }
		            printf("\n");
		            chu_cai = 'A';
	            }
				break;
			case 3:
	            for(i=1;i<=k;i++) {
		            for(j=1;j<=i;j++) {
			            printf("%d", so);
			            so++;
		            }
		            printf("\n");
		            so=1;
	            }
				break;
			case 4:
	            for(i=1;i<=k;i++) {
		            for(j=1;j<=i;j++) {
			            printf("%d", so);
		            }
		            so++;
		            printf("\n");
	            }
				break;
				
	    	default:
	    		check = 0;
	    	    printf("Your choice is not valid, please try again!\n");
	        }
	     } while(check==0);
}
void tg_deu(int k) {
	int c,i,j,so=1;
	char chu_cai = 'A';
	int check;
	printf("1. Star     2. Capital    3. Number s1   4. Number s2\n");
	do {
		check=1;
		printf("-> Enter your choice: ");
	    scanf("%d", &c);
	    switch(c) {
	    	case 1:
	            for(i=1;i<=k;i++) {
	            	for(j=1;j<=k-i;j++) {
	            		printf(" ");
					}
					for(j=1;j<=i;j++) {
						printf("* ");
					}
					printf("\n");
			    }
				break;
			case 2:
	            for(i=1;i<=k;i++) {
	            	for(j=1;j<=k-i;j++) {
	            		printf(" ");
					}
					for(j=1;j<=i;j++) {
						printf("%c ", chu_cai);
						chu_cai++;
					}
					chu_cai = 'A';
					printf("\n");
			    }
				break;
			case 3:
	            for(i=1;i<=k;i++) {
	            	for(j=1;j<=k-i;j++) {
	            		printf(" ");
					}
					for(j=1;j<=i;j++) {
						printf("%d ", so);
						so++;
					}
					so = 1;
					printf("\n");
			    }
				break;
			case 4:
	            for(i=1;i<=k;i++) {
	            	for(j=1;j<=k-i;j++) {
	            		printf(" ");
					}
					for(j=1;j<=i;j++) {
						printf("%d ", so);
					}
					so++;
					printf("\n");
			    }
				break;
	    	default:
	    		check = 0;
	    	    printf("Your choice is not valid, please try again!\n");
	        }
	     } while(check==0);
}
void tg_sole(int k) {
	int i,j;
	int a,b;
	for(i=1;i<=k;i++) {
		if(i%2==0) {
			a=0;
			b=1;
		} else {
			a=1;
			b=0;
		}
		for(j=1;j<=i;j++) {
			if(j%2==0) {
				printf("%d",b);
			} else printf("%d",a);
		}
		
		printf("\n");
	}
	
}


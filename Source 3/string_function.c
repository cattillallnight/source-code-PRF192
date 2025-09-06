#include<stdio.h>
#include<string.h>
void delete_newline(char x[]) {
	size_t len = strlen(x);
	if(x[len-1]=='\n') {
		x[len-1]='\0';
	}
}

void upFirst(char x[]) {
	int i;
	for(i = 0;i<strlen(x);i++) {
		if(i==0 || (i>0 && x[i-1]==32)) {
			if(x[i]>=97 && x[i]<=122) {
				x[i]-=32;
			}
		} else {
			if(x[i]>=65 && x[i]<=90) {
				x[i]+=32;
			}
		}
	}
	printf("Ten la: %s \n", x);
}
int main() {
	char first_name[50] ;
	char main_name[50];
	char cmp_name[50];
	
	printf("Nhap ten ho: ");
    fgets(first_name,sizeof(first_name),stdin);
    delete_newline(first_name);
    printf("Nhap ten chinh: ");
    fgets( main_name,sizeof(main_name),stdin);
    delete_newline(main_name);
    strcat(first_name, main_name);
    upFirst(first_name);
    printf("Ten sau khi duoc viet hoa het: %s\n", strupr(first_name));
    printf("Ten sau khi duoc viet thuong het: %s\n", strlwr(first_name));
    
    do {
    	printf("Nhap ten de so sanh: ");
	    fgets(cmp_name,sizeof(cmp_name),stdin);
	    delete_newline(cmp_name);
	    strlwr(cmp_name);
		if(strcmp(cmp_name,first_name)==0) {
			printf("\n---------Hai ten giong nhau-----------\n");
		} else printf("\n----------Hai ten khac nhau-----------\n");
	} while(strcmp(cmp_name,first_name)!=0);
	
	return 0;
}

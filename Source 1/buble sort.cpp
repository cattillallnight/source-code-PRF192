#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>


int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:
	int n,i;
	scanf("%d",&n);
	
	int a[n];
	for(i=0;i<n;i++){
		scanf("%d", &a[i]);
	}
	
	int r;
	scanf("%d", &r);
  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE:
//  	a[r-1]=a[r];
  	for(i=r-1;i<n;i++){
  		int temp = a[i];
  		a[i]=a[i+1];
  		a[i+1]=temp;
	  }
	for(i=0;i<n-1;i++){
		printf("%d\n", a[i]);
	}
  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");
  system ("pause");
  return(0);
}

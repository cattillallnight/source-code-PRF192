#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>


int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:
   int n;
   scanf("%d", &n);
   int arr[n];
   int i,j,k;
   for(i=0;i<n;i++){
   	scanf("%d",&arr[i]);
   }
   

  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE: 
  int check = 0;
  for(i=0;i<n;i++){
  	check = 0;
   	for(j=i+1;j<n;j++){
   		if(arr[j]==arr[i]&&arr[i]%2==0){	
   			for(k=0;k<=i-1;k++){
   				if(arr[i]==arr[k]){
   					check = 1;
				   }
			   }
			if(check==0){
				printf("%d\n",arr[i]);
				break;
			}
		}
	   }
   }

  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");
  system ("pause");
  return(0);
}

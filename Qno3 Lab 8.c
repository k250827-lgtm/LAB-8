#include <stdio.h>
int main(){
	int i,j,count=0;
	int sizeA,sizeB;
	int A[10],B[10];
	
	printf("enter the size of array A : \n");
	scanf("%d",&sizeA);
	
	printf("enter the size of array b : \n");
	scanf("%d",&sizeB);
	
	
	printf("\n enter the numbers for A : \n");
		for(i=0;i<sizeA;i++){
		printf("\n number %d\n",i);
		scanf("%d",&A[i]);
		}
	
	printf("\n enter the numbers for B : \n");
	for(j=0;j<sizeB;j++){
	printf("\n number %d\n",j);
	scanf("%d",&B[j]);	}
	
	 for (i = 0; i < sizeA; i++) {
        for (j = 0; j < sizeB; j++) {
            if (A[i] == B[j]) {
                count++;
                break; 
		}
	}
}
printf("number of common elements are :%d",count);
return 0;
}

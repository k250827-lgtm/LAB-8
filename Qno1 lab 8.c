#include<stdio.h>
int main(){
	int A1[4],A2[4],U[10];
	int i,k=0,same;
	for(i=0;i<4;i++){
		printf("enter numbers  for the first array\n");
		scanf("%d", &A1[i]);
	
	}
	int j;
	for(j=0;j<4;j++){
		printf("\n enter numbers for the Second array \n");
		scanf("%d", &A2[j]);
	}
	for(i=0;i<4;i++){
		U[k]=A1[i];
		k++;
	}
	for(i=0;i<4;i++){
		same=0;
		for(j=0;j<4;j++){
			if(A2[i]==A1[j]){
				same=1;
				break;
			}
		}
	    if(same == 0) {
            U[k]= A2[i];
            k++;
        
	}
}
printf("\n the union of A1 and A2 is :");
for(i=0;i<k;i++){
	printf("%d",U[i]);
}

	
}



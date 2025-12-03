#include <stdio.h>
#include <stdlib.h>

void main(){
	int n, *ptr;
	float avg=0;
	printf("Enter n amount of integers: ");
	scanf("%d", &n);
	ptr = (int*) malloc(n*sizeof(int));
	if(ptr==NULL){
		printf("Memory not allocated.\n");
	}
	else{
		int i=0;
		for(i;i<n;i++){
			printf("Enter integer: ");
			scanf("%d", ptr+i);
			avg+= *(ptr+i);

		}
		avg/=i;
		printf("Average: %.2f\n", avg);
	}
	free(ptr);	
}

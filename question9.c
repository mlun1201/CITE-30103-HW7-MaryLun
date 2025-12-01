#include <stdio.h>

void main(){
	int arr[5];
	for(int i=0;i<5;i++){
		printf("Enter integer: ");
		scanf("%d", &arr[i]);
	}
	printf("Original:\n");
	for(int i=0;i<5;i++){
		printf("%d ", arr[i]);	
	}	
	//swap
	int start=0, end=4, temp;
	while(start!=end){
		temp = arr[start];
		arr[start] = arr[end];
		arr[end] = temp;
		start++;
		end--;
	}
	printf("\nSwapped:\n");
	for(int i=0;i<5;i++){
		printf("%d ", arr[i]);
	}
	printf("\n");
}

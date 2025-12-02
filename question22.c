#include <stdio.h>

void main(){
	int arr[5];
	int *ptr = arr;
	for(int i=0;i<5;i++){
		printf("Enter int: ");
		scanf("%d", ptr+i);
	}
	for(int i=0;i<5;i++){
		printf("%d\n", *(ptr+i));

	}
}

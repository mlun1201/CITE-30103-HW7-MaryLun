#include <stdio.h>

void main(){
	int arr[10], max, min;
	printf("Enter integer: ");
        scanf("%d", &arr[0]);
	max=arr[0];
	min=arr[0];
	for(int i=1;i<10;i++){
		printf("Enter integer: ");
		scanf("%d", &arr[i]);
		if(max<arr[i]){
			max = arr[i];
		}
		if(min>arr[i]){
			min = arr[i];
		}
	}
	printf("Max: %d\nMin: %d\n", max, min);

}

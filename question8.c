#include <stdio.h>

void main(){
	int arr[5] = {97, 55, 32, 80, 64}, even, odd;
	printf("Array:\n");
	for(int i=0; i<5;i++){
		printf("%d ", arr[i]);
		if(arr[i]%2==0){
			even++;
		}
		else{
			odd++;
		}
	}
	printf("\nEven: %d\nOdd: %d\n", even, odd);
}

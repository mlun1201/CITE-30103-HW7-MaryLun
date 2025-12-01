#include <stdio.h>

void swap(int *x, int *y){
	int temp = *x;
	*x=*y;
	*y=temp;
}

void main(){
	int x,y;
	printf("Enter two integers: ");
	scanf("%d %d", &x, &y);
	printf("Original: %d %d\n", x, y);
	swap(&x,&y);
	printf("Swapped: %d %d\n", x, y);
}


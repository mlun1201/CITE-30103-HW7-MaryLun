#include <stdio.h>
#include <stdlib.h>

int square(int x){
	return x*x;
}

void main(){
	int (*ptr)(int), n;
	ptr = square;
	printf("Enter integer: ");
	scanf("%d", &n);
	int squared = ptr(n);
	printf("Squared: %d\n", squared);
}

#include <stdio.h>

void main(){
	int num = 5;
	int *ptr = &num;
	printf("Value: %d\nAddress: %p\nDereferenced: %d\n", num, &num, *ptr); 
}

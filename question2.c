#include <stdio.h>

int max3(int a, int b, int c){
	return a>b?(a>c?a:c):(b>c?b:c);
}

void main(){
	int a,b,c;
	printf("Enter 1st integer: ");
	scanf("%d", &a);
	printf("Enter 2nd integer: ");
	scanf("%d", &b);
	printf("Enter 3rd integer: ");
	scanf("%d", &c);
	int max = max3(a,b,c);
	printf("Max: %d\n", max);
}

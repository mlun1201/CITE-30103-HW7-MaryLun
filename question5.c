#include <stdio.h>

long factorial(int n){
	if(n<0){
		printf("Error: n is less than 0.\n");
		return -1;
	}
	if(n==1 || n==0){
		return 1;
	}	
	return n=n*factorial(n-1);
}

void main(){
	int n;
	printf("Enter integer: ");
	scanf("%d", &n);
	long f = factorial(n);
	if(f!=-1){
		printf("%d! = %ld\n", n, f);
	}
}

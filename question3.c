#include <stdio.h>

int isPrime(int n){
	if(n%2==0 || n%3==0 || n%5==0 || n%7==0){
		return 0;
	}
	return 1;
}

void main(){
	int n;
	printf("Enter integer: ");
	scanf("%d", &n);
	int prime = isPrime(n);
	if(prime==1){
		printf("This number is prime.\n");
	}
	else{
		printf("This number is not prime.\n");
	}
}

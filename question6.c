#include <stdio.h>

void main(){
	int n;
	printf("Enter amount of integers you want (max 100): ");
	scanf("%d", &n);
	int arr[n];
	int sum, avg; 
	for(int i=0;i<n;i++){
		printf("Enter integer: ");
		scanf("%d", &arr[i]);
		sum+=arr[i];
	}
	avg = sum/n;
	printf("Sum: %d\nAverage: %d\n", sum, avg);
	
}

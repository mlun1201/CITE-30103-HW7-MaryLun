#include <stdio.h>

float toCelsius(float f){
	return (f-32)*(5.0/9);
}

void main(){
	float f;
	printf("Enter Fahrenheit temp: ");
	scanf("%f", &f);
	f = toCelsius(f);
	printf("Celsius: %.2f\n", f);
}

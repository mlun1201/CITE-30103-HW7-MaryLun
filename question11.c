#include <stdio.h>

void main(){
	char str[100];
	printf("Enter string (no spaces): ");
	scanf("%s", str);
	int i=0;
	while(str[i]!='\0'){
		i++;
	}
	printf("Length of string: %d\n", i);
}

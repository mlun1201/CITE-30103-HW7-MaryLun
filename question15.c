#include <stdio.h>

void main(){
	char str[100];
	int words=1, i=0;
	printf("Enter text (up to 100 chars): ");
	scanf("%[^\n]", str);
	while(str[i]!='\0'){
		if(str[i]==' '){ words++; }
		i++;
	}
	printf("There are %d words in the line.\n", words);
}

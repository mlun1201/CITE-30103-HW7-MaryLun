#include <stdio.h>

void main(){
	char str[100];
	printf("Enter string (up to 100 characters): ");
	scanf("%[^\n]", str);
	int v=0, c=0, d=0, i=0;
	while(str[i]!='\0'){
		if(str[i]>='0' && str[i]<='9'){
			d++;
		}
		else if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u' || str[i]=='A' || str[i]=='E' || str[i]=='I' || str[i]=='O' || str[i]=='U'){
			v++;
		}
		else if (str[i]!=' '){
			c++;
		}
		i++;
	}
	printf("Vowels: %d\n",v);
	printf("Consonants: %d\n", c);
	printf("Digits: %d\n", d);
	
}

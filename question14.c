#include <stdio.h>

void main(){
	char s1[100], s2[100];
	printf("Enter string (no spaces): ");
	scanf("%s", s1);
	printf("Enter string (no spaces): ");
	scanf("%s", s2);
	int l1=0, l2=0;
	while(s1[l1]!='\0'){ l1++; }
	while(s2[l2]!='\0'){ l2++; }
	for(int i=0;i<l2;i++){
		s1[l1+i] = s2[i];
	}
	printf("Combined: %s\n", s1);
}

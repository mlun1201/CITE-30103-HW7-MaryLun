#include <stdio.h>

void main(){
	char str[100];
	printf("Enter a string (no spaces): ");
	scanf("%s", str);
	int start=0, end=0, p=0;
	while(str[end]!='\0'){
		end++;
	}
	end--;
	if(end%2!=0){
		while(start+1!=end){
			if(str[start] != str[end]){
                        	p=1;
                	}
                	start++;
                	end--;
		}
		if(str[start] != str[end]){
			p=1;
		}
	}
	else{
		while(start!=end){
			if(str[start] != str[end]){
				p=1;
			}
			start++;
			end--;
		}
	}
	if(p==0){
		printf("Palindrome\n");
	}
	else{
		printf("Not Palindrome\n");
	}
}

#include <stdio.h>

struct Student{
	char name[40];
	int roll;
	float marks;
};

void main(){
	struct Student students[5];
	for(int i=0;i<5;i++){
		printf("Info for Student %d\n", i+1);
		printf("Student name: ");
		scanf(" %[^\n]", students[i].name);
		printf("Student roll: ");
		scanf("%d", &students[i].roll);
		printf("Student marks (number grade): ");
		scanf("%f", &students[i].marks);
		printf("\n");
	}
	printf("Name         ID         Grade\n");
	for(int i=0;i<5;i++){
		printf("%s   %d   %.2f\n", students[i].name, students[i].roll, students[i].marks);
	}
}

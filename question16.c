#include <stdio.h>

struct Student{
	char name[40];
	int roll;
	float marks;
} student;

void main(){
	printf("Student name: ");
	scanf("%[^\n]", student.name);
	printf("Student roll: ");
	scanf("%d", &student.roll);
	printf("Student marks (number grade): ");
	scanf("%f", &student.marks);
	printf("Name: %s\nID: %d\nGrade: %.2f\n", student.name, student.roll, student.marks);
}

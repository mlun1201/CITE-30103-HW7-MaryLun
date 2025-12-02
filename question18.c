#include <stdio.h>

struct Student{
	char name[40];
	int roll;
	float marks;
};

void main(){
	struct Student students[5] = {
		{"Mary Lun", 110521892, 94},
		{"Adrian Natzu", 110042124, 91.33333},
		{"Rose Tungnung", 110198080,},
		{"Jane Doe", 110101000, 67.2},
		{"John Doe", 110010111, 76.2},
	};
	int max=0;
	for(int i=0;i<5;i++){
		printf("Student %d name: %s  ID: %d  Marks: %.2f\n", i+1, students[i].name, students[i].roll, students[i].marks);
		if(students[i].marks>students[max].marks){
			max = i; 
		}
	}
	printf("Student with Highest Marks: \n");
	printf("Name: %s\nID: %d\nMarks: %.2f\n", students[max].name, students[max].roll, students[max].marks);

}

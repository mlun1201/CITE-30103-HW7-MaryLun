#include <stdio.h>

struct Date{
        int day;
        int month;
        int year;
};
struct Student{
        struct Date bday;
        char name[40];
        int roll;
        float marks;
} student;

void printStudent(struct Student s){
	printf("Name: %s\nID: %d\nGrade: %.2f\nDOB: %d/%d/%d\n", s.name, s.roll, s.marks, s.bday.day,s.bday.month,s.bday.year);
}

void main(){
 	printf("Student name: ");
        scanf("%[^\n]", student.name);
        printf("Student roll: ");
        scanf("%d", &student.roll);
        printf("Student marks: ");
        scanf("%f", &student.marks);
        printf("Student DOB (d m y): ");
        scanf("%d %d %d", &student.bday.day,&student.bday.month,&student.bday.year);
	printStudent(student);
}

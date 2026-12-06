// A program to find the maximum marks obtained by a student in a class

#include <stdio.h>

typedef struct student{
    char name[100];
    int rollno;
    int marks;
} student;

int main(){
    int n;
    printf("Enter the number of students: ");
    scanf("%d", &n);

    student students[n];

    for(int i = 0; i < n; i++){
        printf("Enter the name, roll number and marks of student %d: ", i+1);
        scanf("%s %d %d", students[i].name, &students[i].rollno, &students[i].marks);
    }

    float maxMarks = students[0].marks;
    int maxIndex = 0;

    for(int i = 1; i < n; i++){
        if(students[i].marks > maxMarks){
            maxMarks = students[i].marks;
            maxIndex = i;
        }
    }
    printf("Student with the highest marks:\n");
    printf("Name: %s\n", students[maxIndex].name);
    printf("Roll Number: %d\n", students[maxIndex].rollno);
    printf("Marks: %.2f\n", students[maxIndex].marks);

    return 0;
}
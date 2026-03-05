//union
#include <stdio.h>
#include <string.h>

union student {
    int rollno;
    char name[20];
    float cgpa;
};

int main() {
    union student s1, s2;

    // Student 1
    printf("Enter student 1 roll number: ");
    scanf("%d", &s1.rollno);
    printf("Student 1 roll number: %d\n", s1.rollno);

    printf("Enter student 1 name: ");
    scanf("%s", s1.name);
    printf("Student 1 name: %s\n", s1.name);

    printf("Enter student 1 CGPA: ");
    scanf("%f", &s1.cgpa);
    printf("Student 1 CGPA: %.2f\n\n", s1.cgpa);

    // Student 2
    printf("Enter student 2 roll number: ");
    scanf("%d", &s2.rollno);
    printf("Student 2 roll number: %d\n", s2.rollno);

    printf("Enter student 2 name: ");
    scanf("%s", s2.name);
    printf("Student 2 name: %s\n", s2.name);

    printf("Enter student 2 CGPA: ");
    scanf("%f", &s2.cgpa);
    printf("Student 2 CGPA: %.2f\n", s2.cgpa);

    return 0;
}

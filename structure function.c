#include <stdio.h>

// Function declaration
void displayStudent(char name[], int age);

int main() {
    char studentName[50];
    int studentAge;

    // Input student details
    printf("Enter student name: ");
    scanf("%s", studentName);

    printf("Enter student age: ");
    scanf("%d", &studentAge);

    // Function call
    displayStudent(studentName, studentAge);

    return 0;
}

// Function definition
void displayStudent(char name[], int age) {
    printf("\n--- Student Details ---\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
}

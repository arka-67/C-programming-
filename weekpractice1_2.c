//2.copy one atructure variable to another stucture of the same type

#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    float gpa;
};

int main() {
    struct Student s1 = {1, "Arka", 3.9};
    struct Student s2;

    s2 = s1;

    printf("Copied Student:\n");
    printf("ID: %d\n", s2.id);
    printf("Name: %s\n", s2.name);
    printf("GPA: %.2f\n", s2.gpa);

    return 0;
}

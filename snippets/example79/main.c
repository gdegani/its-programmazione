#include <stdio.h>
#include <string.h>
#define NAME_SIZE 50

int main(void) {
    struct Student {char name[NAME_SIZE]; int age; float grade;};
    // #region demo
    struct Student s1;
    // Assignment: strings are copied with strncpy
    s1.age = 20;
    s1.grade = 28.5;
    strncpy(s1.name, "Marco Rossi", NAME_SIZE - 1);
    s1.name[NAME_SIZE - 1] = '\0';

    // Reading
    printf("Name: %s\n", s1.name);
    printf("Age: %d\n", s1.age);
    printf("Grade: %.2f\n", s1.grade);

    // Update
    s1.grade = 30.0;
    s1.age++;
    // #endregion demo
    return 0;
}

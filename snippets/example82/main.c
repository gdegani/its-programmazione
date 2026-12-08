#include <stdio.h>
#include <string.h>

// #region part1
#define NAME_SIZE 50
typedef struct {
    char name[NAME_SIZE];
    int age;
    float grade;
} Student;

int main() {
    Student group[3] = {0};  // names end with '\0'
    strncpy(group[0].name, "Marco", NAME_SIZE - 1);
    group[0].age = 20;
    group[0].grade = 28.5;
    strncpy(group[1].name, "Anna", NAME_SIZE - 1);
    group[1].age = 19;
    group[1].grade = 27.0;
// #endregion part1

// #region part2
    // Print the group
    for (int i = 0; i < 2; i++) {
        printf("%s: %.1f\n", group[i].name,
               group[i].grade);
    }

    return 0;
}
// #endregion part2

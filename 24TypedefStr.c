#include <stdio.h>

typedef struct {
    int roll;
    float marks;
} Student;

int main() {

    Student s1;   // No need to write struct

    s1.roll = 101;
    s1.marks = 89.5;

    printf("%d %.1f", s1.roll, s1.marks);

    return 0;
}

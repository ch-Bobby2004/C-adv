#include <stdio.h>
#include <string.h>

struct Student {
    int roll;
    char name[20];
    float marks;
};

int main() {

    struct Student s1;
    
    struct Student *ptr =&s1;

    (*ptr).roll = 101;
    strcpy(s1.name, "Amit");
    ptr->marks = 90.5;

    printf("Roll: %d\n", ptr->roll);
    printf("Name: %s\n", s1.name);
    printf("Marks: %.1f", s1.marks);

    return 0;
}

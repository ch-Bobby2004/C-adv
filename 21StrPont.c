#include <stdio.h>
#include <string.h>

struct Student {
    int roll;
    char name[20];
    float marks;
};

int main() {

    struct Student s1 = {101, "Rahul", 88.5};

    struct Student *ptr;  // pointer to structure
    ptr = &s1;           // store address of s1

    // Access using pointer
    printf("Roll: %d\n", ptr->roll);
    printf("Name: %s\n", ptr->name);
    printf("Marks: %.1f\n", ptr->marks);

    return 0;
}

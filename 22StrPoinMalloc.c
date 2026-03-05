#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    int roll;
    char name[20];
};

int main() {

    struct Student *ptr;

    ptr = (struct Student*) malloc(sizeof(struct Student));

    ptr->roll = 1;
    strcpy(ptr->name, "Amit");

    printf("%d %s", ptr->roll, ptr->name);

    free(ptr);

    return 0;
}

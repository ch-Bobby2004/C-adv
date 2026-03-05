#include <stdio.h>

int main() {

    int a = 10;

    int *p = &a;     // pointer to a
    int **dp = &p;   // pointer to pointer

    printf("Value of a: %d\n", a);
    printf("Using pointer: %d\n", *p);
    printf("Using double pointer: %p\n", dp);
    printf("Using double pointer: %p\n", &a);
    printf("Using double pointer: %p\n", *dp);
    printf("Using double pointer: %d\n", **dp);

    return 0;
}

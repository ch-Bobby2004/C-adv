#include <stdio.h>

int main() {

    int a = 10;

    int *p = &a;     // level 1 pointer
    int **dp = &p;   // level 2 pointer
    int ***tp = &dp; // level 3 pointer

    printf("Value of a: %d\n", a);
    printf("Using *p: %d\n", *p);
    printf("Using **dp: %d\n", **dp);
    printf("Using ***tp: %d\n", ***tp);

    return 0;
}

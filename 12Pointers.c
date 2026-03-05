#include <stdio.h>

int main() {
    int a = 10;
    int b = 20;
    int sum;

    int *ptr1 = &a;   // pointer to a
    int *ptr2 = &b;   // pointer to b

    sum = *ptr1 + *ptr2;   // dereferencing pointers

    printf("Sum = %d", sum);

    return 0;
}

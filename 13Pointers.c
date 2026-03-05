#include <stdio.h>

int main() {
    float a = 10.0, b = 2.0;
    float result;

    float *ptr1 = &a;   // pointer to a
    float *ptr2 = &b;   // pointer to b

    result = *ptr1 / *ptr2;   // dereferencing pointers

    printf("Division = %.2f", result);

    return 0;
}

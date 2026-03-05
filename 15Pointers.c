#include <stdio.h>

int main() {
    //void pointer
    int a = 10;
    float b = 5.5;

    void *ptr;

    ptr = &a;
    printf("%d\n", *(int*)ptr);   // typecasting required

    ptr = &b;
    printf("%.1f", *(float*)ptr);

    return 0;
}

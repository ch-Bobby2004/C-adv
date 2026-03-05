#include <stdio.h>
#include <stdlib.h>

int* createNumber() {
    int *ptr = (int*)malloc(sizeof(int)); // memory created in heap
    *ptr = 50;
    return ptr;
}

int main() {
    int *p = createNumber();
    printf("%d", *p);

    free(p); // always free malloc memory
}

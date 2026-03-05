#include <stdio.h>
#include <stdlib.h>

int* createArray() {
    int *ptr = (int*) malloc(3 * sizeof(int));

    ptr[0] = 5;
    ptr[1] = 10;
    ptr[2] = 15;

    return ptr;   // returning pointer
}

int main() {
    int *arr = createArray();

    for(int i = 0; i < 3; i++) {
        printf("%d ", arr[i]);
    }

    free(arr); // always free memory
}

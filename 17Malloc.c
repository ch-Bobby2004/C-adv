#include <stdio.h>
#include <stdlib.h>   // required for malloc

int main() {

    int *ptr;
    ptr = (int*) malloc(3 * sizeof(int));

    ptr[0] = 10;
    ptr[1] = 20;
    ptr[2] = 30;

    for(int i=0;i<3;i++){
        printf("%d ", ptr[i]);
    }

    free(ptr);  // VERY IMPORTANT

    return 0;
}

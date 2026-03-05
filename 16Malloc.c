



#include <stdio.h>
#include <stdlib.h>   // required for malloc

int main() {

    int *ptr;
    ptr = (int*) malloc( sizeof(int));

    ptr[0] = 10;
    printf("%d",*ptr);
    free(ptr);  // VERY IMPORTANT

    return 0;
}


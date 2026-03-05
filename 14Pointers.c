#include <stdio.h>

int main() {

    int arr[5] = {10,20,30,40,50};
    int *ptr = arr;
    

    for(int i=0; i<5; i++){
        printf("%p \n",ptr+i);
        printf("%d ", *(ptr+i));   // pointer arithmetic
    }

    return 0;
}

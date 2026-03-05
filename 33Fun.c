#include <stdio.h>

// Callback functions
void add(int a, int b){
    printf("Addition = %d\n", a+b);
}

void subtract(int a, int b){
    printf("Subtraction = %d\n", a-b);
}

// Function that accepts another function
void compute(int x, int y, void (*operation)(int,int)){
    operation(x,y); // calling the callback
}

int main(){

    compute(10,5,add);       // passing add function
    compute(10,5,subtract);  // passing subtract function

}

#include <stdio.h>

// Functions for operations
float add(float a, float b){
    return a+b;
}

float subtract(float a, float b){
    return a-b;
}

float multiply(float a, float b){
    return a*b;
}

float divide(float a, float b){
    if(b==0){
        printf("Division by zero not allowed!\n");
        return 0;
    }
    return a/b;
}

int main(){

    float num1, num2, result;
    int choice;

    // Function pointer
    float (*operation)(float, float);

    printf("Enter two numbers: ");
    scanf("%f %f",&num1,&num2);

    printf("\n1.Add\n2.Subtract\n3.Multiply\n4.Divide\n");
    printf("Choose operation: ");
    scanf("%d",&choice);

    // Assign function based on choice
    switch(choice){

        case 1:
            operation = add;
            break;

        case 2:
            operation = subtract;
            break;

        case 3:
            operation = multiply;
            break;

        case 4:
            operation = divide;
            break;

        default:
            printf("Invalid choice!");
            return 0;
    }

    // Calling function using pointer
    result = operation(num1,num2);

    printf("Result = %.2f",result);

}

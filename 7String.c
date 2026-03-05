#include <stdio.h>
#include <string.h>

int main() {

    char str1[50] = "Hello";
    char str2[50] = "World";
    char copy[50];

    // 1. strlen()
    printf("Length of str1: %lu\n", strlen(str1));

    // 2. strcpy()
    strcpy(copy, str1);
    printf("Copied string: %s\n", copy);

    // 3. strcat()
    strcat(str1, str2);
    printf("After concatenation: %s\n", str1);

    // 4. strcmp()
    int result = strcmp(str1, str2);

    if(result == 0)
        printf("Strings are equal\n");
    else
        printf("Strings are NOT equal\n");

    

    return 0;
}

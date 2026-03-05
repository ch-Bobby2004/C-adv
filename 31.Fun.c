// #include <stdio.h>

// void printString(char str[]) {
//     printf("%s", str);
// }

// int main() {
//     char str[] = "Hello";
//     printString(str);
// }
// str automatically passes the address of the first character.
// No dereferencing needed.


#include <stdio.h>

void printString(char *str) {
    printf("%s", str);
}

int main() {
    char str[] = "Hello";
    printString(str);
}
// Both methods are actually the same internally.
// Arrays decay into pointers when passed to functions.
#include <stdio.h>
#include <string.h>

int main() {
    // if str[5] than out of bound
 char str[6] ="hello";
 printf("%s",str);
 
 
 char name[20];

fgets(name, sizeof(name), stdin);
printf("%s", name);

// Reads full sentence including spaces.

// scanf("%s", name);
// ch bobby
// stop at ch  (stop at space)

    return 0;
}


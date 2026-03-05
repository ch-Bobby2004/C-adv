// '\0' is mandatory — it marks the end of the string.
#include <stdio.h>

int main() {

    // String initialized as character array
    char str[6] = {'H','e','l','l','o','\0'};

    printf("%s\n", str);

    return 0;
}

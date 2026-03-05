#include <stdio.h>

enum Status {
    FAILED = -1,
    SUCCESS = 1,
    PENDING
};

int main() {

    printf("%d\n", FAILED);
    printf("%d\n", SUCCESS);
    printf("%d\n", PENDING);

    return 0;
}
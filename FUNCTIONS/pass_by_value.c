#include <stdio.h>

void tryToDouble(int num) {
    num = num * 2;

    printf("Inside function: %d\n", num);
}

int main() {
    int num = 7;

    printf("Before calling function: %d\n", num);

    tryToDouble(num);

    printf("After calling function: %d\n", num);

    return 0;
}

#include <stdio.h>

int factorial(int n) {
    if (n < 0) {
        return -1;
    } else if (n == 0 || n == 1) {
        return 1;
    } else {
        return n * factorial(n - 1);
    }
}

int main(void) {
    int num;

    printf("Enter a number: ");
    if (scanf("%d", &num) != 1 || num < 0) {
        printf("Invalid INPUT\n");
        return 1;
    }

    printf("%d! = %d\n", num, factorial(num));

    return 0;
}

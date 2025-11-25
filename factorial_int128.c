#include <stdio.h>

// Function to print 128-bit integer (__int128)
void printInt128(__int128 num) {
    char buffer[50];
    int i = 0;

    if (num == 0) {
        printf("0");
        return;
    }

    while (num > 0) {
        buffer[i++] = (num % 10) + '0';  // convert digit to char
        num /= 10;
    }

    // print digits in reverse
    while (i--) {
        putchar(buffer[i]);
    }
}

int main() {
    int num, i;
    __int128 fact = 1;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (i = 1; i <= num; i++) {
        fact *= i;
    }

    printf("Factorial of %d is: ", num);
    printInt128(fact);

    return 0;
}

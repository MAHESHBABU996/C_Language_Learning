#include <stdio.h>
//Capable upto 1500 Factorials and size is 5000
int main() {
    int num;
    int result[5000];   // array to store big number (digits)
    int resultSize = 1; // number of digits currently in result
    int i, carry, j;

    printf("Enter a number: ");
    scanf("%d", &num);

    // initialize result as 1
    result[0] = 1;

    // multiply result by every number from 2 to num
    for (i = 2; i <= num; i++) {
        carry = 0;

        for (j = 0; j < resultSize; j++) {
            int prod = result[j] * i + carry;
            result[j] = prod % 10;       // store the last digit
            carry = prod / 10;           // carry forward
        }

        // add remaining carry digits
        while (carry) {
            result[resultSize] = carry % 10;
            carry /= 10;
            resultSize++;
        }
    }

    printf("Factorial of %d is:\n", num);

    // print the number in reverse (since digits are stored reverse)
    for (i = resultSize - 1; i >= 0; i--) {
        printf("%d", result[i]);
    }
    return 0;
}

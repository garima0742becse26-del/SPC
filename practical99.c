/*Sum of the first and the last digit of a 4 digit number bookmark_border
Write a program to find the sum of the first and last digit of a 4 digit number.

Input

Each test case will contain a number n where 1000<=n<=9999.
Output

For each input case, calculate and print sum of the first and last digit of the number
Sample Input

1234
Sample Output

5*/
#include <stdio.h>
int main() {
    int n;
    // Loop until EOF to handle single or multiple test cases
    while (scanf("%d", &n) == 1) {
        int first_digit = n / 1000;
        int last_digit = n % 10;
        printf("%d\n", first_digit + last_digit);
    }
    return 0;
}

/*Add one to each digit of a number bookmark_border
Write a program to add one to each digit of a number.

Input

First line of input will contain a number N = number of test cases. Next N lines will contain number n as test case where 1<=n<=99999.
Output

For each input case, add one to each digit of n, and print the new number.
Sample Input

3
1239
9999
19
Sample Output

2350
11110
30
*/
#include <stdio.h>
int main() {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }
    while (t--) {
        int n;
        if (scanf("%d", &n) == 1) {
            int multiplier = 1;
            int result = 0;
            while (n > 0) {
                int digit = n % 10;
                result += (digit + 1) * multiplier;
                multiplier *= 10;
                n /= 10;
            }
            printf("%d\n", result);
        }
    }
    return 0;
}

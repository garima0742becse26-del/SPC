/*Counting bookmark_border
Given a set of n students examination marks ( in the range 0 to 100) make a count of the number of students that passed the examination. A pass is awarded for all marks of 50 and above.

Input

First line of input of each test case will contain a number N = number of subjects. Next N lines will contain number n as marks where 0<=n<=100
Output

For each input case, count and print the number of students passed the examination. 
Sample Input

5
95
12
67
0
50
Sample Output

3
*/
#include <stdio.h>
int main() {
    int n;
    // Loop until EOF to handle single or multiple test cases
    while (scanf("%d", &n) == 1) {
        int pass_count = 0;
        for (int i = 0; i < n; i++) {
            int mark;
            if (scanf("%d", &mark) == 1) {
                if (mark >= 50) {
                    pass_count++;
                }
            }
        }
        printf("%d\n", pass_count);
    }
    return 0;
}

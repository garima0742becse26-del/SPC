/*Read an integer N. For every number i from 1 to N, use an else-if ladder to print:

- FizzBuzz if i is divisible by both 3 and 5

- Fizz if i is divisible by 3 only

- Buzz if i is divisible by 5 only

- the number itself otherwise

(Hint: the order of conditions in the ladder matters.)

 

Input Format:

A single integer N.

 

Output Format:

Print N lines, one for each number from 1 to N.

 

Constraints:

1 <= N <= 100

 

Sample Input:

15

 

Sample Output:

1

2

Fizz

4

Buzz

Fizz

7

8

Fizz

Buzz

11

Fizz

13

14

FizzBuzz

 

Explanation:

3, 6, 9 and 12 are divisible by 3 only, so they print Fizz. 5 and 10 are divisible by 5 only, so they print Buzz. 15 is divisible by both, so it prints FizzBuzz. The FizzBuzz check must come first, otherwise 15 would print Fizz.

*/
#include <stdio.h>
int main() {
    int N;
    // Read the single integer input
    if (scanf("%d", &N) != 1) {
        return 1; 
    }
    // Loop through every number from 1 to N
    for (int i = 1; i <= N; i++) {
        // Step 1: Check divisibility by both 3 and 5 first
        if (i % 3 == 0 && i % 5 == 0) {
            printf("FizzBuzz\n");
        } 
        // Step 2: Check divisibility by 3 only
        else if (i % 3 == 0) {
            printf("Fizz\n");
        } 
        // Step 3: Check divisibility by 5 only
        else if (i % 5 == 0) {
            printf("Buzz\n");
        } 
        // Step 4: Print the number itself if none of the above match
        else {
            printf("%d\n", i);
        }
    }
    return 0;
}

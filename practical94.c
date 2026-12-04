/*Generate Prime numbers bookmark_border
Write a program to generate and print all the primes in the first n positive integers. 

Input

Each test case will contains a single integer n where n >=2.
Output

For each input case, generate and print all the primes in the first n positive integers.
Sample Input

10
Sample Output

2
3
5
7*/
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
void print_primes(int n) {
    // Allocate a boolean array to track prime candidates from 0 to n
    bool *is_prime = (bool *)malloc((n + 1) * sizeof(bool));
    if (is_prime == NULL) {
        return;
    }
    for (int i = 0; i <= n; i++) {
        is_prime[i] = true;
    }
    is_prime[0] = false;
    is_prime[1] = false;
    // Sieve of Eratosthenes: mark multiples of each prime as non-prime
    for (int p = 2; p * p <= n; p++) {
        if (is_prime[p]) {
            for (int i = p * p; i <= n; i += p) {
                is_prime[i] = false;
            }
        }
    }
    // Print all numbers still marked as prime
    for (int p = 2; p <= n; p++) {
        if (is_prime[p]) {
            printf("%d\n", p);
        }
    }
    free(is_prime);
}
int main() {
    int n;
    // Loop until EOF to handle single or multiple test cases
    while (scanf("%d", &n) == 1) {
        if (n >= 2) {
            print_primes(n);
        }
    }
    return 0;
}

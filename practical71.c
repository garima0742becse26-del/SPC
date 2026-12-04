/*Write a program to show how to read and write character values from user.

﻿Input Format:

Each test case contains 3 characters separated by space.
Output Format:

Print the 3 characters separated by space.
Sample Input

a b c
Sample Output

a b c*/
#include <stdio.h>
int main()
{
    char x, y, z;
    scanf("%c %c %c", &x, &y, &z);
    printf("%c %c %c", x, y, z);
    return 0;
}

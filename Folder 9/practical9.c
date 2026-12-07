/*Write a program to evaluate each of the
following equations.
(i) V = u + at. (ii) S = ut+1/2at2 (iii)
T=2*a+√b+9c (iv) H=√b2+p2*/
#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, b, g, c, p;
    float V, S, T, H;

    
    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    printf("Enter b, g, c and p: ");
    scanf("%f %f %f %f", &b, &g, &c, &p);

    // Equation 1: V = u + at
    V = u + a * t;

    // Equation 2: S = ut + 1/2 at^2
    S = u * t + 0.5 * a * t * t;

    // Equation 3: T = 2a + sqrt(b) + gc
    T = 2 * a + sqrt(b) + g * c;

    // Equation 4: H = sqrt(b^2 + p^2)
    H = sqrt(b * b + p * p);

    
    printf("\n----- Results -----\n");
    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);

    return 0;
}

/*the task is to add two complex numbers using the concept of structures in C.*/
#include <stdio.h>


struct Complex {
    float real;
    float imag;
};


struct Complex addComplex(struct Complex c1, struct Complex c2) {
    struct Complex temp;
    temp.real = c1.real + c2.real;
    temp.imag = c1.imag + c2.imag;
    return temp;
}

int main() {
    struct Complex num1, num2, sum;

    
    printf("Enter 1st complex number:\n");
    printf("Real part      : ");
    scanf("%f", &num1.real);
    printf("Imaginary part : ");
    scanf("%f", &num1.imag);

    
    printf("\nEnter 2nd complex number:\n");
    printf("Real part      : ");
    scanf("%f", &num2.real);
    printf("Imaginary part : ");
    scanf("%f", &num2.imag);

    
    sum = addComplex(num1, num2);

    
    if (sum.imag >= 0) {
        printf("\nSum = %.2f + %.2fi\n", sum.real, sum.imag);
    } else {
        printf("\nSum = %.2f - %.2fi\n", sum.real, -sum.imag);
    }

    return 0;
}

/*Experiment with auto, static, register, and
extern variables.*/
#include <stdio.h>

int x = 100;

void show()
{
    static int a = 1;

    a++;
    printf("Static = %d\n", a);
}

int main()
{
    auto int i = 10;
    register int j = 20;
    extern int x;

    printf("Auto = %d\n", i);
    printf("Register = %d\n", j);
    printf("Extern = %d\n", x);

    show();
    show();

    return 0;
}

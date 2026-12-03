#include <stdio.h>
int x = 100;
void display()
{
    static int a = 0;
    a++;
    printf("Static variable = %d\n", a);
}
int main()
{
    auto int b = 10;
    register int c = 20;
    extern int x;
    printf("Auto variable = %d\n", b);
    printf("Register variable = %d\n", c);
    printf("Extern variable = %d\n", x);
    printf("\nStatic variable demonstration:\n");
    display();
    display();
    display();
    return 0;
}

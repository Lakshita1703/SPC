#include <stdio.h>
int x = 100;
void display()
{
    auto int a = 10;
    static int b = 10;
    register int c = 10;
    extern int x;
    a++;
    b++;
    c++;
    printf("Auto variable = %d\n", a);
    printf("Static variable = %d\n", b);
    printf("Register variable = %d\n", c);
    printf("Extern variable = %d\n\n", x);
}
int main()
{
    printf("First Function Call:\n");
    display();

    printf("Second Function Call:\n");
    display();

    return 0;
}

#include <stdio.h>
int main()
{
    short int a = 10;
    long int b = 100000;
    unsigned int c = 25;
    int d = 15, e = 4;
    float f = 3.5;
    double g = 12.3456;
    char ch = 'X';
    printf("START OF PROGRAM\n");
    printf("Size of short int: %zu bytes\n", sizeof(a));
    printf("Size of long int: %zu bytes\n", sizeof(b));
    printf("Size of unsigned int: %zu bytes\n", sizeof(c));
    printf("Size of int: %zu bytes\n", sizeof(d));
    printf("Size of float: %zu bytes\n", sizeof(f));
    printf("Size of double: %zu bytes\n", sizeof(g));
    printf("Size of char: %zu bytes\n", sizeof(ch));
    printf("Sum: %d\n", d + e);
    printf("Difference: %d\n", d - e);
    printf("Product: %d\n", d * e);
    printf("Quotient: %d\n", d / e);
    printf("Remainder: %d\n", d % e);  
    return 0;
}

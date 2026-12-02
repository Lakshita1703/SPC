#include <stdio.h>
int main()
{
    int n, remainder, count = 0, reverse = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    while (n != 0)
    {
        remainder = n % 10;
        count++;
        reverse = reverse * 10 + remainder;
        n = n / 10;
    }
    printf("Number of digits = %d\n", count);
    printf("Reverse of the number = %d\n", reverse);
    return 0;
}

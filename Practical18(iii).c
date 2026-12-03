#include <stdio.h>
int main()
{
    int i;
    for(i = 1; i <= 10; i++)
    {
        if(i == 2)
            continue;

        if(i == 5)
            goto skip;

        if(i == 8)
            break;

        printf("%d ", i);

        skip:
        ;
    }
    return 0;
}

#include <stdio.h>
int main()
{
    int marks[100], n, i;
    int total = 0, highest, lowest;
    float average;
    printf("Enter number of students: ");
    scanf("%d", &n);
    printf("Enter marks of students:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }
    highest = lowest = marks[0];
    for(i = 1; i < n; i++)
    {
        if(marks[i] > highest)
            highest = marks[i];
        if(marks[i] < lowest)
            lowest = marks[i];
    }
    average = (float)total / n;

    printf("\nTotal Marks = %d", total);
    printf("\nAverage Marks = %.2f", average);
    printf("\nHighest Marks = %d", highest);
    printf("\nLowest Marks = %d", lowest);
    return 0;
}


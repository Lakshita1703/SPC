#include <stdio.h>
struct Employee
{
    int id;
    char name[50];
    float salary;
};

// Array within Structure
struct Employees
{
    int id[5];
    char name[5][50];
    float salary[5];
};

int main()
{
    struct Employee e[5];
    struct Employees emp;
    int i;

    // Using Array of Structures
    printf("Enter details of 5 employees:\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Name: ");
        scanf("%49s", e[i].name);

        printf("Enter Salary: ");
        scanf("%f", &e[i].salary);
    }

    printf("\n--- Array of Structures ---\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nID: %d", e[i].id);
        printf("\nName: %s", e[i].name);
        printf("\nSalary: %.2f\n", e[i].salary);
    }
    printf("\nEnter details again using Array within Structure:\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &emp.id[i]);

        printf("Enter Name: ");
        scanf("%49s", emp.name[i]);

        printf("Enter Salary: ");
        scanf("%f", &emp.salary[i]);
    }

    printf("\n--- Array within Structure ---\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nID: %d", emp.id[i]);
        printf("\nName: %s", emp.name[i]);
        printf("\nSalary: %.2f\n", emp.salary[i]);
    }

    return 0;
}

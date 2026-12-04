#include <stdio.h>
struct Employee
{
    int emp_id;
    char name[50];
    float salary;
};
struct Company
{
    struct Employee emp[5];
};
int main()
{
    struct Company c;
    int i;
    printf("Enter details of five employees:\n");
    for(i = 0; i < 5; i++)
    {
        printf("\nEnter details of Employee %d:\n", i + 1);
        printf("Enter Employee ID: ");
        scanf("%d", &c.emp[i].emp_id);
        printf("Enter Employee Name: ");
        scanf(" %49[^\n]", c.emp[i].name);
        printf("Enter Employee Salary: ");
        scanf("%f", &c.emp[i].salary);
    }
    printf("\n----- Employee Information -----\n");
    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("Employee ID: %d\n", c.emp[i].emp_id);
        printf("Employee Name: %s\n", c.emp[i].name);
        printf("Employee Salary: %.2f\n", c.emp[i].salary);
    }
    return 0;
}

#include <stdio.h>
typedef struct
{
    int id;
    char name[50];
    char department[30];
    float salary;
} Employee;
int main()
{
    FILE *fp;
    Employee e;
    int n, i;
    fp = fopen("employees.dat", "ab");
    if (fp == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }
    printf("Enter number of employees to append: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of Employee %d\n", i + 1);
        printf("Employee ID: ");
        scanf("%d", &e.id);
        printf("Name: ");
        scanf(" %\n", e.name);
        printf("Department: ");
        scanf(" %\n", e.department);
        printf("Salary: ");
        scanf("%f", &e.salary);
        fwrite(&e, sizeof(Employee), 1, fp);
    }
    fclose(fp);
    fp = fopen("employees.dat", "rb");
    if (fp == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }

    printf("ALL EMPLOYEE RECORDS \n");
    while (fread(&e, sizeof(Employee), 1, fp) == 1)
    {
        printf("\nEmployee ID : %d", e.id);
        printf("\nName  : %s", e.name);
        printf("\nDepartment  : %s", e.department);
        printf("\nSalary : %.2f\n", e.salary);
    }
    fclose(fp);
    return 0;
}

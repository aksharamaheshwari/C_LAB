#include <stdio.h>
#include <stdlib.h>
struct Student
{
    int roll;
    char name[50];
    float marks;
};
int main()
{
    int n, i, maxIndex = 0;
    struct Student *s;
    printf("Enter number of students: ");
    scanf("%d", &n);
    s = (struct Student *)malloc(n * sizeof(struct Student));
    if (s == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }
    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d:\n", i + 1);
        printf("Roll number: ");
        scanf("%d", &s[i].roll);
        printf("Name: ");
        scanf(" %[^\n]", s[i].name);
        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }
    for (i = 1; i < n; i++)
    {
        if (s[i].marks > s[maxIndex].marks)
        {
            maxIndex = i;
        }
    }
    printf("\n Student Details \n");
    for (i = 0; i < n; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("Roll Number : %d\n", s[i].roll);
        printf("Name  : %s\n", s[i].name);
        printf("Marks  : %.2f\n", s[i].marks);
    }
    printf("\n Student with Highest Marks \n");
    printf("Roll Number : %d\n", s[maxIndex].roll);
    printf("Name   : %s\n", s[maxIndex].name);
    printf("Marks  : %.2f\n", s[maxIndex].marks);
    free(s);
    s = NULL;
    return 0;
}

#include <stdio.h>
typedef struct
{
    int roll;
    char name[50];
    float marks;
} Student;
int main()
{
    FILE *fp;
    Student s[5];
    int i;
    printf("Enter details of 5 students:\n");
    for (i = 0; i < 5; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("Enter Roll Number: ");
        scanf("%d", &s[i].roll);
        printf("Enter Name: ");
        scanf(" %\n", s[i].name);
        printf("Enter Marks: ");
        scanf("%f", &s[i].marks);
    }
    fp = fopen("students.dat", "wb");
    if (fp == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }
    fwrite(s, sizeof(Student), 5, fp);
    fclose(fp);
    printf("\nStudent records stored successfully.\n");
    fp = fopen("students.dat", "rb");
    if (fp == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }
    printf("STUDENT RECORDS\n");
    for (i = 0; i < 5; i++)
    {
        fread(&s[i], sizeof(Student), 1, fp);
        printf("Student %d\n", i + 1);
        printf("Roll Number : %d\n", s[i].roll);
        printf("Name: %s\n", s[i].name);
        printf("Marks: %.2f\n", s[i].marks);
    }
    fclose(fp);
    return 0;
}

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
    Student s;
    int searchRoll;
    int found = 0;
    fp = fopen("students.dat", "rb");
    if (fp == NULL)
    {
        printf("Error opening students.dat file.\n");
        return 1;
    }
    printf("Enter roll number to search: ");
    scanf("%d", &searchRoll);
    while (fread(&s, sizeof(Student), 1, fp) == 1)
    {
        if (s.roll == searchRoll)
        {
            printf("Student Record Found!\n");
            printf("\n");
            printf("Roll Number : %d\n", s.roll);
            printf("Name : %s\n", s.name);
            printf("Marks : %.2f\n", s.marks);
            found = 1;
            break;
        }
    }
    if (found == 0)
    {
        printf("\nStudent with roll number %d not found.\n", searchRoll);
    }
    fclose(fp);
    return 0;
}

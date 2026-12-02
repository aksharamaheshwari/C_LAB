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
    float newMarks;
    int found = 0;
    fp = fopen("students.dat", "rb+");
    if (fp == NULL)
    {
        printf("Error opening students.dat file.\n");
        return 1;
    }
    printf("Enter roll number to update: ");
    scanf("%d", &searchRoll);
    while (fread(&s, sizeof(Student), 1, fp) == 1)
    {
        if (s.roll == searchRoll)
        {
            printf("Student Found\n");
            printf("Roll Number : %d\n", s.roll);
            printf("Name : %s\n", s.name);
            printf("Old Marks : %.2f\n", s.marks);
            printf("\nEnter new marks: ");
            scanf("%f", &newMarks);
            s.marks = newMarks;
            fseek(fp, -(long)sizeof(Student), SEEK_CUR);
            fwrite(&s, sizeof(Student), 1, fp);
            found = 1;
            printf("Record updated successfully.\n");
            printf("New Marks : %.2f\n", s.marks);
            break;
        }
    }
    if (found == 0)
    {
        printf("\nStudent with roll number %d not found.\n",
               searchRoll);
    }
    fclose(fp);
    return 0;
}

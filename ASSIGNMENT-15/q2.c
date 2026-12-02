#include <stdio.h>

int main()
{
    FILE *fp;
    char name[50], course[50];
    int roll;
    float marks1, marks2, marks3;
    printf("Enter student name: ");
    scanf(" %\n", name);
    printf("Enter roll number: ");
    scanf("%d", &roll);
    printf("Enter course name: ");
    scanf(" %\n", course);
    printf("Enter marks in Subject 1: ");
    scanf("%f", &marks1);
    printf("Enter marks in Subject 2: ");
    scanf("%f", &marks2);
    printf("Enter marks in Subject 3: ");
    scanf("%f", &marks3);
    fp = fopen("notes.txt", "w");
    if (fp == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }
    fprintf(fp, "Student Name: %s\n", name);
    fprintf(fp, "Roll Number: %d\n", roll);
    fprintf(fp, "Course Name: %s\n", course);
    fprintf(fp, "Subject 1 Marks: %.2f\n", marks1);
    fprintf(fp, "Subject 2 Marks: %.2f\n", marks2);
    fprintf(fp, "Subject 3 Marks: %.2f\n", marks3);
    fclose(fp);
    printf("Student details successfully written to notes.txt\n");
    return 0;
}

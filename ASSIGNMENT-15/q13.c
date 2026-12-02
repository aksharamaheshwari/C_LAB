#include <stdio.h>
#include <string.h>
typedef struct
{
    int id;
    char name[50];
    int age;
    char gender[10];
    float marks;
    float attendance;
} Student;
int main()
{
    FILE *fp;
    Student s, topper;
    char line[200];
    int count = 0;
    float totalMarks = 0;
    float totalAttendance = 0;
    float highest = 0;
    float lowest = 0;
    fp = fopen("students.csv", "r");
    if (fp == NULL)
    {
        printf("Error opening students.csv\n");
        return 1;
    }
    fgets(line, sizeof(line), fp);
    while (fscanf(fp, "%d,%49[^,],%d,%9[^,],%f,%f",
                  &s.id,
                  s.name,
                  &s.age,
                  s.gender,
                  &s.marks,
                  &s.attendance) == 6)
    {
        count++;
        totalMarks += s.marks;
        totalAttendance += s.attendance;
        if (count == 1)
        {
            highest = s.marks;
            lowest = s.marks;
            topper = s;
        }
        if (s.marks > highest)
        {
            highest = s.marks;
            topper = s;
        }
        if (s.marks < lowest)
        {
            lowest = s.marks;
        }
    }
    fclose(fp);
    if (count == 0)
    {
        printf("No student records found.\n");
        return 0;
    }
    printf(" STUDENT RECORDS\n");
    printf("Number of Records   : %d\n", count);
    printf("Average Marks       : %.2f\n",
           totalMarks / count);
    printf("Highest Marks       : %.2f\n", highest);
    printf("Lowest Marks        : %.2f\n", lowest);
    printf("Average Attendance  : %.2f%%\n",
           totalAttendance / count);

    printf("\STUDENT WITH HIGHEST MARKS \n");

    printf("ID  : %d\n", topper.id);
    printf("Name: %s\n", topper.name);
    printf("Age : %d\n", topper.age);
    printf("Gender: %s\n", topper.gender);
    printf("Mark : %.2f\n", topper.marks);
    printf("Attendance : %.2f%%\n", topper.attendance); 
    return 0;
}

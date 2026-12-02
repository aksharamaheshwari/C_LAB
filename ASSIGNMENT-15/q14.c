#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define MAX 100
typedef struct
{
    int id;
    char name[50];
    int age;
    char gender[10];
    float marks;
    float attendance;
    int missingMarks;
} Student;
int main()
{
    FILE *fp, *out, *report;
    Student s[MAX];
    char line[200];
    char marksText[20];
    int count = 0;
    int original = 0;
    int duplicate = 0;
    int invalid = 0;
    int corrected = 0;
    int i, j;
    int isDuplicate;
    float sumMarks = 0;
    float averageMarks;
    int validMarksCount = 0;
    fp = fopen("students.csv", "r");
    if (fp == NULL)
    {
        printf("Cannot open students.csv\n");
        return 1;
    }
    fgets(line, sizeof(line), fp);
    while (fgets(line, sizeof(line), fp))
    {
        if (line[0] == '\n' || line[0] == '\r')
            continue;
        original++;
        Student temp;

        int fields = sscanf(line,
                            "%d,%49[^,],%d,%9[^,],%19[^,],%f",
                            &temp.id,
                            temp.name,
                            &temp.age,
                            temp.gender,
                            marksText,
                            &temp.attendance);

        char copy[200];
        strcpy(copy, line);
        char *token;
        int column = 0;
        char *marksField = NULL;
        token = strtok(copy, ",");
        while (token != NULL)
        {
            column++;
            if (column == 5)
            {
                marksField = token;
                break;
            }
            token = strtok(NULL, ",");
        }
        int id, age;
        char name[50], gender[10];
        float attendance;
        if (sscanf(line, "%d,%49[^,],%d,%9[^,],,%f",
                   &id, name, &age, gender,
                   &attendance) == 5)
        {
            temp.id = id;
            strcpy(temp.name, name);
            temp.age = age;
            strcpy(temp.gender, gender);
            temp.attendance = attendance;

            temp.missingMarks = 1;
            temp.marks = 0;
        }
        else if (fields == 6)
        {
            temp.missingMarks = 0;
            temp.marks = atof(marksText);
        }
        else
        {
            printf("Invalid CSV format: %s", line);
            invalid++;
            continue;
        }
        isDuplicate = 0;
        for (i = 0; i < count; i++)
        {
            if (s[i].id == temp.id)
            {
                isDuplicate = 1;
                break;
            }
        }

        if (isDuplicate)
        {
            duplicate++;
            continue;
        }
        if (temp.attendance < 0 || temp.attendance > 100)
        {
            invalid++;
            continue;
        }
        if (!temp.missingMarks &&
            (temp.marks < 0 || temp.marks > 100))
        {
            invalid++;
            continue;
        }

        s[count] = temp;
        if (!temp.missingMarks)
        {
            sumMarks += temp.marks;
            validMarksCount++;
        }
        count++;
    }

    fclose(fp);
    if (validMarksCount > 0)
        averageMarks = sumMarks / validMarksCount;
    else
        averageMarks = 0;
    for (i = 0; i < count; i++)
    {
        if (s[i].missingMarks)
        {
            s[i].marks = averageMarks;
            corrected++;
        }
    }
    out = fopen("cleaned_students.csv", "w");
    if (out == NULL)
    {
        printf("Cannot create cleaned_students.csv\n");
        return 1;
    }

    fprintf(out, "ID,Name,Age,Gender,Marks,Attendance\n");

    for (i = 0; i < count; i++)
    {
        fprintf(out, "%d,%s,%d,%s,%.2f,%.2f\n",
                s[i].id,
                s[i].name,
                s[i].age,
                s[i].gender,
                s[i].marks,
                s[i].attendance);
    }

    fclose(out);
    report = fopen("report.txt", "w");
    if (report == NULL)
    {
        printf("Cannot create report.txt\n");
        return 1;
    }

    fprintf(report, "DATASET PREPROCESSING REPORT\n");
    fprintf(report, "\n");
    fprintf(report, "Original records  : %d\n", original);
    fprintf(report, "Duplicate records : %d\n", duplicate);
    fprintf(report, "Invalid records   : %d\n", invalid);
    fprintf(report, "Corrected records : %d\n", corrected);
    fprintf(report, "Final records     : %d\n", count);
    fprintf(report, "Average marks     : %.2f\n", averageMarks);
    fclose(report);
    
    printf("DATASET PREPROCESSING REPORT\n");
    printf("Original records  : %d\n", original);
    printf("Duplicate records : %d\n", duplicate);
    printf("Invalid records   : %d\n", invalid);
    printf("Corrected records : %d\n", corrected);
    printf("Final records     : %d\n", count);
    printf("Average marks     : %.2f\n", averageMarks);
    printf("Cleaned data saved in cleaned_students.csv\n");
    printf("Report saved in report.txt\n");
    return 0;
}

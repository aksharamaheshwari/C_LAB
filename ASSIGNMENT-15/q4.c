#include <stdio.h>
int main()
{
    FILE *fp;
    int roll, marks, n, i;
    char name[50];
    char ch;
    fp = fopen("students.txt", "a");
    if (fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter details of student %d\n", i + 1);
        printf("Enter roll number: ");
        scanf("%d", &roll);
        printf("Enter name: ");
        scanf(" %\n", name);
        printf("Enter marks: ");
        scanf("%d", &marks);
        fprintf(fp, "%d %s %d\n", roll, name, marks);
    }
    fclose(fp);
    printf("Records appended successfully.\n");
    fp = fopen("students.txt", "r");
    if (fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    printf("\n--- Complete Contents of students.txt ---\n");

    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    fclose(fp);

    return 0;
}

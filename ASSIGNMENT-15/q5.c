#include <stdio.h>
#include <string.h>
int main()
{
    FILE *fp;
    char line[200];
    char longest[200] = "";
    int lineNumber = 0;
    int longestLineNumber = 0;
    int maxLength = 0;
    int length;
    fp = fopen("story.txt", "r");
    if (fp == NULL)
    {
        printf("Unable to open story.txt\n");
        return 1;
    }

    printf("Contents of story.txt \n\n");
    while (fgets(line, sizeof(line), fp) != NULL)
    {
        lineNumber++;
        printf("%d: %s", lineNumber, line);
        length = strlen(line);
        if (length > maxLength)
        {
            maxLength = length;
            longestLineNumber = lineNumber;
            strcpy(longest, line);
        }
    }
    fclose(fp);
    if (lineNumber > 0)
    {
        printf("Longest Line \n");
        printf("Line number: %d\n", longestLineNumber);
        printf("Longest line: %s", longest);
        printf("Length: %d characters\n", maxLength);
    }
    else
    {
        printf("The file is empty.\n");
    }

    return 0;
}

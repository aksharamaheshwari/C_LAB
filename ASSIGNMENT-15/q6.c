#include <stdio.h>
#include <string.h>
int main()
{
    FILE *input, *output;
    char word[100];
    char search[50], replace[50];
    input = fopen("input.txt", "r");
    if (input == NULL)
    {
        printf("Unable to open input.txt\n");
        return 1;
    }
    output = fopen("output.txt", "w");
    if (output == NULL)
    {
        printf("Unable to create output.txt\n");
        fclose(input);
        return 1;
    }
    printf("Enter word to search: ");
    scanf("%49s", search);
    printf("Enter replacement word: ");
    scanf("%49s", replace);
    while (fscanf(input, "%99s", word) != EOF)
    {
        if (strcmp(word, search) == 0)
        {
            fprintf(output, "%s ", replace);
        }
        else
        {
            fprintf(output, "%s ", word);
        }
    }
    fclose(input);
    fclose(output);
    printf("Search and replace completed successfully.\n");
    printf("Modified contents are stored in output.txt\n");
    return 0;
}

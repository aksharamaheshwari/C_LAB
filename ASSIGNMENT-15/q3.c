#include <stdio.h>
int main()
{
    FILE *source, *destination;
    int ch;
    int count = 0;
    source = fopen("source.txt", "r");
    if (source == NULL)
    {
        printf("Unable to open source.txt\n");
        return 1;
    }
    destination = fopen("destination.txt", "w");
    if (destination == NULL)
    {
        printf("Unable to open destination.txt\n");
        fclose(source);
        return 1;
    }
    while ((ch = fgetc(source)) != EOF)
    {
        fputc(ch, destination);
        count++;
    }
    fclose(source);
    fclose(destination);
    printf("File copied successfully.\n");
    printf("Total number of characters copied = %d\n", count);
    return 0;
}

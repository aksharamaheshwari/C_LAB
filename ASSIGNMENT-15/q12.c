#include <stdio.h>
int main()
{
    FILE *fp;
    int numbers[10];
    int position, value;
    int i;
    long location;
    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++)
    {
        scanf("%d", &numbers[i]);
    }
    fp = fopen("numbers.dat", "wb");
    if (fp == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }
    fwrite(numbers, sizeof(int), 10, fp);
    fclose(fp);
    fp = fopen("numbers.dat", "rb");
    if (fp == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }
    printf("Enter record position (1 to 10): ");
    scanf("%d", &position);
    if (position < 1 || position > 10)
    {
        printf("Invalid position.\n");
        fclose(fp);
        return 1;
    }
    fseek(fp, (position - 1) * sizeof(int), SEEK_SET);
    location = ftell(fp);
    printf("File pointer position = %ld bytes\n", location);
    fread(&value, sizeof(int), 1, fp);
    printf("Integer at position %d = %d\n", position, value);
    rewind(fp);
    printf("Position after rewind() = %ld bytes\n", ftell(fp));
    fclose(fp);
    return 0;
}

#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;

    // Open file in read mode
    fp = fopen("text.txt", "r");

    // Check whether file exists
    if (fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    // Read and display file contents
    while ((ch = fgetc(fp)) != EOF)
    {
        printf("%c", ch);
    }

    // Close the file
    fclose(fp);

    return 0;
}
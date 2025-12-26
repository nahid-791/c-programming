#include <stdio.h>

void read(char *ptr)
{
    FILE *file;
    file = fopen(ptr, "r");

    if (file == NULL)
        printf("Failed open this file.\n");

    char ch;
    long pos = ftell(file);
    while ((ch = fgetc(file)) != EOF)
    {
        printf("%c", ch);
    }

    rewind(file);
    while ((ch = fgetc(file)) != EOF)
    {
        printf("%d: %c\n", pos, ch);
    }

    if (fclose(file) == EOF)
        printf("error!! to the clossing the file.\n");
}

int main()
{
    read("file.txt");

    getchar();
}
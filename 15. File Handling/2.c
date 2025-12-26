#include <stdio.h>
int main()
{
    FILE *file_ptr;
    file_ptr = fopen("first.txt", "w");
    char str1[] = "\nHey... I am Nayem";
    char str2[] = "\nHey... I am Nahid";
    int i = 0, age = 22;

    if (file_ptr == NULL)
    {
        printf("file doesn't create.\n");
        return 1;
    }
    else
    {
        fputc('N', file_ptr);
        fputs("\n", file_ptr);

        while (str1[i] != '\0')
        {
            fputc(str1[i], file_ptr);
            i++;
        }

        fprintf(file_ptr, "\nI am %u years old.\n", age);

        fputs("\n", file_ptr);
        fputs(str1, file_ptr);
        fprintf(file_ptr, "\nI am %u years old.\n", age);

        fputs("\n\nThanks for all.\n",file_ptr);

        fclose(file_ptr);
        printf("file created successfully.\n");
        return 0;
    }

    getchar();
}
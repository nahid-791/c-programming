#include <stdio.h>
#include <string.h>
int main()
{
    char str[100];
    printf("enter any string : ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    int i, capital, small, digit, others;
    i = capital = small = digit = others = 0;

    while (str[i] != '\0')
    {
        if (str[i] >= 65 && str[i] <= 90)
            capital++;
        else if (str[i] >= 97 && str[i] <= 122)
            small++;
        else if (str[i] >= 48 && str[i] <= 57)
            digit++;
        else
            others++;

        i++;
    }

    printf("Number of the word = %d\n", capital);
    printf("Number of the vowel = %d\n", small);
    printf("Number of the digit = %d\n", digit);
    printf("Number of the others = %d\n", others);
}
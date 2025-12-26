#include <stdio.h>
#include <string.h>
int main()
{
    char ch, str[100];
    printf("enter any string : ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    int i, vowel, consonant, digit, space, word, others;
    i = vowel = consonant = digit = space = word = others = 0;
    int inWord = 0;

    strlwr(str);
    while ((ch = str[i]) != '\0')
    {
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
            vowel++;
        else if (ch >= 'a' && ch <= 'z')
            consonant++;
        else if (ch >= '0' && ch <= '9')
            digit++;
        else if (ch == ' ')
        {
            space++;
            inWord = 0;
        }
        else
            others++;
        // word count logic.
        if (ch != ' ' && inWord == 0)
            word++, inWord = 1;

        i++;
    }

    printf("Number of the word = %d\n", word);
    printf("Number of the vowel = %d\n", vowel);
    printf("Number of the consonant = %d\n", consonant);
    printf("Number of the digit = %d\n", digit);
    printf("Number of the space = %d\n", space);
    printf("Number of the others = %d\n", others);
}
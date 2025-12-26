#include <stdio.h>
#include <string.h>
int main()
{
    char str1[100], str2[100];

    printf("enter any string : ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0';

    // proccessing.
    strcpy(str2, str1);
    strrev(str1);

    int test = strcmp(str1, str2);

    if (test == 0)
        printf("string is palindrome\n");
    else
        printf("string is not palindrome\n");
}
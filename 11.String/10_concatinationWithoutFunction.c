#include <stdio.h>
#include <string.h>
int main()
{
    char s1[100] = "My name is ";
    char s2[50] = "Rayhanul.";

    // print before concatination.
    printf("before concatination s1 = %s\ts2 = %s\n", s1, s2);

    // string concatination.
    int len = 0;
    for (int i = 0; s1[i] != '\0'; i++)
        len++;

    for (int i = 0; s2[i] != '\0'; i++)
        s1[len + i] = s2[i];

    // after concatination.
    printf("after concatination = %s\n", s1);
}
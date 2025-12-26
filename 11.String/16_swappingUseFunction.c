#include <stdio.h>
#include <string.h>
int main()
{
    char s1[100], s2[100];
    printf("enter string1 : ");
    fgets(s1, sizeof(s1), stdin);
    s1[strcspn(s1, "\n")] = '\0';
    printf("enter string2 : ");
    fgets(s2, sizeof(s2), stdin);
    s2[strcspn(s2, "\n")] = '\0';

    // before swapping.
    printf("\nbefore swapping.\n");
    printf("s1 = %s\n", s1);
    printf("s2 = %s\n", s2);

    char temp[100];

    strcpy(temp, s1);
    strcpy(s1, s2);
    strcpy(s2,temp);

    // after swapping.
    printf("\nafter swapping.\n");
    printf("s1 = %s\n", s1);
    printf("s2 = %s\n\n", s2);
}
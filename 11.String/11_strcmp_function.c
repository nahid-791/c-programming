#include <stdio.h>
#include <string.h>
int main()
{
    char s1[100],s2[100];
    printf("enter string1 : ");
    gets(s1);
    printf("enter string2 : ");
    gets(s2);

    int test = strcmp(s1,s2);

    if(test == 0)
        printf("string are equal\n");
    else
        printf("string are not equal\n");
}
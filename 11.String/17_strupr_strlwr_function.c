#include <stdio.h>
#include <string.h>
int main()
{
    char str[50];

    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    int len = strlen(str);
    char temp[len];

    strcpy(temp, str);

    strupr(str);
    strlwr(temp);

    puts(str);
    puts(temp);
}
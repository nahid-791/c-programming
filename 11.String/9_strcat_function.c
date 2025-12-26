#include <stdio.h>
#include <string.h>
int main()
{
    char s1[] = "My name is ";
    char s2[] = "Rayhanul.";

    //print before concatination.
    printf("before concatination s1 = %s\ts2 = %s\n",s1,s2);

    // string concatination.
    strcat(s1,s2);

    // after concatination.
    printf("after concatination = %s\n",s1);

}
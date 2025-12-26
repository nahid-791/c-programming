#include<stdio.h>
int main()
{
    char name[6];

    name[0] = 'N';
    name[1] = 'a';
    name[2] = 'y';
    name[3] = 'e';
    name[4] = 'm';
    name[5] = '\0';

    printf("Hello %s\n",name);
}
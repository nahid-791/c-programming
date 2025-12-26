#include<stdio.h>
#include<string.h>
int main()
{
    char name[100];

    printf("enter your name : ");
    gets(name);

    int length = strlen(name);

    printf("Hello %s\n",name);
    printf("your name of length is = %d\n",length);
}
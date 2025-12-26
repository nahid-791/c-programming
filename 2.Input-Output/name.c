#include<stdio.h>
int main() {
    char name[25];
    char ch;

    printf("enter your name : ");
    gets(name);

    printf("you enter any character : ");
    ch = getchar();

    printf("hello ");
    puts(name);

    printf("you pressed : ");
    putchar(ch);

    return 0;
}
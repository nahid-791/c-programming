#include<stdio.h>
int main() {
    char ch;

    printf("enter any character : ");
    scanf("%c",&ch);

    if(ch >= 'a' && ch <= 'z' )
        printf("alphabet\n");
    else if (ch >= 'A' && ch <= 'Z')
        printf("alphabet\n");
    else
        printf("not alphabet\n");

}
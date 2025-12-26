#include <stdio.h>
int main()
{
    int marks;

    printf("enter your marks  : ");
    scanf("%d", &marks);

    if (marks >= 33 && marks <= 100)
        printf("you are pass\n");
    else
        printf("you are fail\n");

}
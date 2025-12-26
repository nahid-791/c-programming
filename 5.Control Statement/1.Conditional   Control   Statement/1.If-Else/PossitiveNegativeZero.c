#include <stdio.h>
int main()
{
    int number;

    printf("enter any number : ");
    scanf("%d", &number);

    if (number > 0)
        printf("possitive\n");
    else if(number < 0)
        printf("negative\n");
    else
        printf("zero\n");


}
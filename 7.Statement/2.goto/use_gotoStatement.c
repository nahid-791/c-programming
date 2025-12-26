#include<stdio.h>
int main()
{
    int i=1;

    Nayem:
        printf("%d\t:\t",i);
        printf("hello ");
        printf("Nayem. ");
        printf("How are you?\n");
        i++;

    if(i<8)
        goto Nayem;

    return 0;
}
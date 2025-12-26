#include<stdio.h>
int main() {
    /*
        name...
        program objective...
    */
    printf("I am Rayhanul Hassan Nayem\n");
    printf("This is my practice program\n");

    //use in sizeof keyword...
    int i;
    char c;
    double d;
    long long int lli;

    printf("storage use int = %d bytes\n", i);
    printf("storage use char = %d bytes\n", c);
    printf("storage use double = %d bytes\n", d);
    printf("storage use long long int = %d bytes\n", lli);

    //input & output...

    int num1 = 75,num2;
    printf("enter any number : ");
    scanf("%d",&num2);//num2=791.
    printf("Num1 = %d\tNum2 = %d\n",num1,num2);


    //use gets(),puts(),getchar(),putchar...
    char name[25],chh;

    //printf("enter your name : ");
    gets(name);
    printf("hello ");
    puts(name);

    chh = getchar();
    putchar(chh);

}
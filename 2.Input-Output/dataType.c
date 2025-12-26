#include<stdio.h>
int main()
{
    int i;
    float f;
    double d;
    char ch;

    //input...
    printf("enter an int float double char : ");
    scanf("%d%f%lf %c",&i,&f,&d,&ch);

    //output...
    printf("int = %d\nfloat = %f\ndouble = %lf\nchar = %c\n",i,f,d,ch);

    return 0;
}
#include<stdio.h>

double num1, num2;
void input()
{
    printf("\nenter two numbers : ");
    scanf("%lf%lf", &num1, &num2);
}

double add();
double sub();
double mul();
double div();
int menuBar();

void main(){
    menuBar();
}

int menuBar(){
    int option;
    level:
    printf("\nchoose your option.\n");
    printf("press - 1 for addition\n");
    printf("prees - 2 for subtraction\n");
    printf("press - 3 for multiplication\n");
    printf("press - 4 for division\n");
    printf("please press your option : ");
    scanf("%d", &option);

    switch (option)
    {
    case 1:
        printf("your final result for addition (%.1lf + %.1lf) = %.2lf\n\n", num1, num2, add());
        goto level;
        break;
    case 2:
        printf("your final result for subtraction (%.1lf - %.1lf) = %.2lf\n\n", num1, num2, sub());
        goto level;
        break;
    case 3:
        printf("your final result for multiplication (%.1lf * %.1lf) = %.2lf\n\n", num1, num2, mul());
        goto level;
        break;
    case 4:
        printf("your final result for division (%.1lf / %.1lf) = %.2lf\n\n", num1, num2, div());
        goto level;
        break;

    default:
        printf("\ninvalid your input!!\nplease try again.\n\n");
        goto level;
        break;
    }
}

double add()
{
    input();
    return num1 + num2;
}

double sub()
{
    input();
    return num1 - num2;
}

double mul()
{
    input();
    return num1 * num2;
}

double div()
{
    input();
    return num1 / num2;
}
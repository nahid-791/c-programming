#include<stdio.h>

int number, even, odd, temp = 0;

void input();
void calculate();
void display();

void main(){
    level:
    input();
    calculate();
    display();
    printf("\n\n");
    goto level;
}

void input(){
    printf("\nenter any number : ");
    scanf("%d",&number);
}

void calculate(){
    if(number % 2 == 0)
        even = number, temp = 1;
    else
        odd = number;
}

void display(){
    if(temp == 1)
        printf("%d is even number\n",even);
    else
        printf("%d is odd number\n",odd);
}
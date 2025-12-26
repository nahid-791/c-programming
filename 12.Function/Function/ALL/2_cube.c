#include<stdio.h>
#include<math.h>

double result;

double cube(int x){
    result = pow(x,3);
    return result;
}

void main(){
    int number;
    printf("enter any number : ");
    scanf("%d",&number);
    printf("cube of %d is = %.2lf\n", number, cube(number));
}
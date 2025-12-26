#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int main() {
    int number,result;

    printf("enter any number : ");
    scanf("%d",&number);

    result = abs(number);
    printf("%d number of absolute value is = %d\n",number,result);

}
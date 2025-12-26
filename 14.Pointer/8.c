// pass by value.

#include<stdio.h>

void ModifyValue(int x){
    x = 23;
}

int main(){
    int num = 22;
    
    printf("\nBefore call the function : %d\n", num);

    ModifyValue(num);

    printf("\nCall by value or Pass by value  : %d\n", num);
}
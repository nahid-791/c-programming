#include<stdio.h>

// Function to swap two integers using call by reference.
void swap(int *a, int *b){
    *a = *a + *b;
    *b = *a - *b;
    *a = *a - *b;
}

int main(){
    int x = 5, y = 10;

    printf("Befor swap: x = %d, y = %d\n", x, y);

    // Call the 'swap' function with the memory address of 'x' and 'y'
    swap(&x,&y);

    printf("After swap: x = %d, y = %d\n", x, y);
}
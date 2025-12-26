#include<stdio.h>

void printArray(int [], int n);
void updateArray(int [], int n, int temp);

void main(){
    int array[] = {10,20,30,40,50,60,70,80,90,100};
    int size = sizeof(array) / sizeof(array[0]);

    printArray(array,size);
    updateArray(array,size,5);
    printArray(array, size);

    getchar();
}

void printArray(int *arr, int n){
    printf("\nArray : ");
    for (int i = 0; i < n; i++)
    {
        if(i==n-1)
            printf("%d.\n", *arr);
        else
            printf("%d, ", *arr);
        arr++;
    }
}

void updateArray(int *arr, int x, int temp){
    printf("\nUpdate array elements, %d decrease.\n", temp);
    for (int i = 0; i < x; i++){
        *arr -= temp;
        arr++;
    }
}
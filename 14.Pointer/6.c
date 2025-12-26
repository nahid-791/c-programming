#include<stdio.h>
int main(){
    int arr[] = {10,20,30,40,50,60,70};

    int size = sizeof(arr) / sizeof(arr[0]);

    int *ptr;
    ptr = arr;

    for(int i = 0; i < size; i++){
        printf("arr[%d] = %d\n", i, *ptr);
        ptr++;
    }
}
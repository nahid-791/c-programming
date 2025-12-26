#include <stdio.h>

void array(int *ptr, int n){
    for (int i = 0; i < n; i++){
        printf("Array[%d] = %d\n", i, *ptr);
        ptr++;
    }
}

int main(){
    int arr[] = {10, 20, 30, 40, 50, 60, 70};

    int size = sizeof(arr) / sizeof(arr[0]);

    array(&arr[0],size);

    getchar();
}
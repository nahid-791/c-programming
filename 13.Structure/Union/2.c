#include<stdio.h>

union Test1{
    int i;
    int z;
    char ch;
};

union Test2{
    int i;
    float f;
    char ch;
    double d;
};

union Test3{
    int i;
    double d;
    char ch[23];
    float f;
};

int main(void){
    union Test1 t1;
    union Test2 t2;
    union Test3 t3;

    printf("size of the t1 = %zu bytes\n", sizeof(t1));
    printf("size of the t2 = %i bytes\n", sizeof(t2));
    printf("size of the t3 = %d bytes\n", sizeof(t3));
}
#include<stdio.h>
int main() {

    int i;
    float f;
    double d;
    char ch;

    printf("size of int = %d bytes\n",sizeof(i));
    printf("size of float = %d bytes\n",sizeof(f));
    printf("size of double = %i bytes\n", sizeof(d));
    printf("size of char = %zu bytes\n", sizeof(ch));

    return 0;
}
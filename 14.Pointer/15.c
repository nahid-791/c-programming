#include<stdio.h>
int main(){
    int x = 23;
    int* p = &x;
    int **q = &p;
    int **(*r) = &q;

    printf("\nx \t= %d, &x \t= %p\n", x, &x);
    printf("*p \t= %d, p \t= %p, &p \t= %p\n", *p, p, &p);
    printf("**q \t= %d, *q \t= %p, q \t= %p, &q \t= %p\n", **q, *q, q, &q);
    printf("***r \t= %d, **r \t= %p, *r \t= %p, r \t= %p, &r \t= %p\n", ***r, **r, *r, r, &r);

    getchar();
    return 0;
}
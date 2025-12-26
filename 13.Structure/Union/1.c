#include<stdio.h>

union Test{
    int x;
    int y;
};

int main(){
    union Test t1;

    t1.x = 75;
    printf("\nx = %d\ty = %d\n", t1.x, t1.y);

    t1.y = 7;
    printf("\nx = %d\ty = %d\n", t1.x, t1.y);

    t1.x = 75;
    t1.y = 7;
    printf("\nx = %d\ty = %d\n", t1.x, t1.y);

    t1.y = 7;
    t1.x = 75;
    printf("\nx = %d\ty = %d\n", t1.x, t1.y);
}
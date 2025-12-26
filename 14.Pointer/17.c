#include<stdio.h>

struct Point{
    int x;
    float y;
};

int main(){
    struct Point point = {22,23};
    struct Point *ptr = &point;

    printf("x = %d, y = %.0f\n", (*ptr).x, (*ptr).y);
    printf("x = %d, y = %.0f\n", ptr->x, ptr->y);
}
#include<stdio.h>

struct Point{
    int x;
    int y;
};

void display(struct Point p){
    printf("\nx = %d, y = %d\n", p.x, p.y);
}

void updateStructure(struct Point *, int , int );

int main(){
    struct Point point = {10,20};

    display(point);
    updateStructure(&point, 22, 23);
    display(point);
    display(point);

    getchar();
    return 0;
}

void updateStructure(struct Point *pt, int a, int b){
    pt -> x = a;
    pt -> y = b;
}
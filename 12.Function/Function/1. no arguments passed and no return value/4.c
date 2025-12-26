#include<stdio.h>
#include<math.h>

void areaOfCircle()
{
    double r, res;
    printf("details of circle.\n");
    printf("enter radius : ");
    scanf("%lf", &r);
    res = 3.14159 * pow(r, 2);
    printf("area of circle = %.2lf\n", res);
}

void areaOfTriangle(){
    double base, height, res;
    printf("details of triangle.\n");
    printf("enter base : ");
    scanf("%lf",&base);
    printf("enter height : ");
    scanf("%lf",&height);
    res = .5 * base * height;
    printf("area of triangle = %.2lf\n", res);
}

void areaOfEquilateral()
{
    double side, res;
    printf("details of equilateral.\n");
    printf("enter side : ");
    scanf("%lf",&side);
    res = (sqrt(3)/ 4) * pow(side,2);
    printf("area of equilateral = %.2lf\n", res);
}

void areaOfRectangle(){
    double length, width, res;
    printf("details of rectangle.\n");
    printf("enter length and width : ");
    scanf("%lf%lf",&length, &width);
    res = length * width;
    printf("area of rectangle = %.2lf\n",res);
}

void areaOfSquare(){
    double side, res;
    printf("details of square.\n");
    printf("enter side : ");
    scanf("%lf",&side);
    res = pow(side, 2);
    printf("area of square = %.2lf\n",res);
}

void areaOfParellelogram()
{
    double base, height, res;
    printf("details of parellelogram.\n");
    printf("enter base : ");
    scanf("%lf", &base);
    printf("enter height : ");
    scanf("%lf", &height);
    res = base * height;
    printf("area of parellelogram = %.2lf\n", res);
}

void areaOfTrapezium()
{
    double side1, side2, height, res;
    printf("details of trapezium.\n");
    printf("enter side1 and side2 : ");
    scanf("%lf%lf", &side1, &side2);
    printf("enter height : ");
    scanf("%lf", &height);
    res = .5 * (side1 + side2) * height;
    printf("area of trapezium = %.2lf\n", res);
}

void areaOfRhombus()
{
    double d1, d2, height, res;
    printf("details of rhombus.\n");
    printf("enter two diagonals elements  : ");
    scanf("%lf%lf", &d1, &d2);
    res = .5 * d1 * d2;
    printf("area of rhombus = %.2lf\n", res);
}

void main(){
    areaOfCircle();
    areaOfTriangle();
    areaOfEquilateral();
    areaOfRectangle();
    areaOfSquare();
    areaOfParellelogram();
    areaOfTrapezium();
    areaOfRhombus();
}
#include <stdio.h>
#include <string.h>

// global structure.
struct person{
    char name[100];
    int age;
    double salary;
};

struct person input(int);
void print(struct person, int);

int main(){
    struct person person1, person2; // local variable.
    person1 = input(1);
    person2 = input(2);

    print(person1, 1);
    printf("\n");
    print(person2, 2);
}

void print(struct person p, int n){
    printf("\nPerson %d\n", n);
    printf("Name\t: %s\n", p.name);
    printf("Age \t: %d\n", p.age);
    printf("Salary\t: %.2lf\n", p.salary);
}

struct person input(int n){
    struct person temp;
    printf("\nenter information for person%d.\n", n);
    printf("enter your name = ");
    fgets(temp.name, sizeof(temp.name), stdin);
    temp.name[strcspn(temp.name, "\n")] = '\0';
    printf("enter age = ");
    scanf("%d", &temp.age);
    printf("enter salary = ");
    scanf("%lf", &temp.salary);

    getchar();

    return temp;
}
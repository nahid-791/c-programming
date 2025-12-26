#include<stdio.h>
#include<string.h>

struct person{
    char name[100];
    int age;
    float salary;
};

int main(){
    struct person person1,person2;

    // details for person1.
    strcpy(person1.name,"Nayem"), person1.age = 22, person1.salary = 0;

    // details for person2.
    strcpy(person2.name, "Nahid"), person2.age = 22, person2.salary = 0;

    int d = strcmp(person1.name,person2.name);

    if(d == 0 && person1.age == person2.age && person1.salary == person2.salary)
        printf("both are equal.\n");
    else
        printf("both are not equal.\n");
}
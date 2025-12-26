#include <stdio.h>
#include <string.h>


int main(){
    // local structure.
    struct person
    {
        char name[50];
        int age;
        float salary;
    };

    struct person person1, person2; // local variable.

    strcpy(person1.name, "Rayhanul Hassan Nayem");
    person1.age = 22;
    person1.salary = 0.000;
    printf("\nperson 1\n");
    printf("Name\t: %s\n", person1.name);
    printf("Age \t: %d\n", person1.age);
    printf("Salary\t: %.2lf\n", person1.salary);

    strcpy(person2.name, "Nahid");
    person2.age = 22;
    person2.salary = 0.000;
    printf("\nperson 2\n");
    printf("Name\t: %s\n", person2.name);
    printf("Age \t: %d\n", person2.age);
    printf("Salary\t: %.2lf\n", person2.salary);
}
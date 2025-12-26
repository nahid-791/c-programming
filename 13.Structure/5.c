#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<time.h>
#define TOTAL_PERSONS 1000

struct Person{
    char name[100];
    int age;
    double salary;
};

int main(){
    struct Person persons[TOTAL_PERSONS];

    srand(time(NULL));
    for(int i=0; i<TOTAL_PERSONS; i++){
        persons[i].age = rand() % (80 - 18 + 1) + 18;
        if(persons[i].age < 25)
            persons[i].salary = ((double)rand() / RAND_MAX) * (50000 - 10000) + 10000;
        else if(persons[i].age < 35)
            persons[i].salary = ((double)rand() / RAND_MAX) * (500000 - 50000) + 50000;
        else if(persons[i].age <= 40)
            persons[i].salary = ((double)rand() / RAND_MAX) * (1000000 - 80000) + 80000;
        else
            persons[i].salary = ((double)rand() / RAND_MAX) * (100000000 - 10000) + 10000;
    }

    for(int i=0; i<TOTAL_PERSONS; i++){
        printf("\nInformation Of Person%d.\n", i+1);
        printf("Age : %d years\n", persons[i].age);
        printf("Salary : %.2lf taka\n", persons[i].salary);
    }

    return 0;
}
#include <stdio.h>
#include <string.h>
#include <conio.h>
#define TOTAL_PERSONS 1000

struct Person{
    char name[100];
    int age;
};

void input(struct Person p[]);
void display(struct Person p[]);

int main(){
    struct Person persons[TOTAL_PERSONS];

    display(persons);

    getchar();
    return 0;
}

void input(struct Person p[]){
    printf("\n\tINPUT PART.\n");
    for (int i = 0; i < TOTAL_PERSONS; i++)
    {
        printf("\nenter information for person %d.\n", i + 1);
        printf("enter person%d name = ", i + 1);
        fgets(p[i].name, sizeof(p[i].name), stdin);
        p[i].name[strcspn(p[i].name, "\n")] = '\0';
        printf("enter person%d age = ", i + 1);
        scanf("%d", &p[i].age);
        getchar();
    }
}

void display(struct Person p[]){
    input(p);
    printf("\n\n=========================\n");
    printf("\tOUTPUT PART\n");
    printf("=========================\n");

    for (int i = 0; i < TOTAL_PERSONS; i++)
    {
        printf("\nInformation For Person%d.\n", i + 1);
        printf("Person%d Name\t: %s\n", i + 1, p[i].name);
        printf("Persons%d Age\t: %d\n", i + 1, p[i].age);
    }
}
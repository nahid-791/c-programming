#include<stdio.h>
#include<string.h>
#include<conio.h>
#define TOTAL_PERSONS 1000

struct Person{
    char name[100];
    int age;
};

int main(){
    struct Person persons[TOTAL_PERSONS];

    printf("\n\tINPUT PART.\n");
    for (int i = 0; i < TOTAL_PERSONS; i++){
        printf("\nenter information for person %d.\n", i + 1);
        printf("enter person%d name = ", i + 1);
        fgets(persons[i].name, sizeof(persons[i].name), stdin);
        persons[i].name[strcspn(persons[i].name, "\n")] = '\0';
        printf("enter person%d age = ", i + 1);
        scanf("%d", &persons[i].age);
        getchar();
    }

    printf("\n\n=========================\n");
    printf("\tOUTPUT PART\n");
    printf("=========================\n");

    for (int i = 0; i < TOTAL_PERSONS; i++){
        printf("\nInformation For Person%d.\n", i + 1);
        printf("Person%d Name\t: %s\n", i + 1, persons[i].name);
        printf("Persons%d Age\t: %d\n", i + 1, persons[i].age);
    }

    getchar();
    return 0;
}
#include<stdio.h>

struct Person{
    char name[50];
    int age;
};

int personFile(char *p, struct Person *psn,int n);

int main(){
    struct Person persons[] = {{"Ashik",23},{"Hasan",21}};
    char *file = "name.txt";

    int size = sizeof(persons) / sizeof(persons[0]);

    if (personFile(file, persons, size))
        printf("persons data written to file %s is successfully.\n", file);

    getchar();
    return 0;
}

int personFile(char *p, struct Person *psn, int n){
    FILE *file;
    file = fopen(p,"a");

    if(file == NULL){
        printf("file does not create.\n");
        return 0;
    }

    for(int i = 0; i < n; i++){
        int iswrite = fprintf(file,"Name : %s\tAge : %d\n",psn[i].name,psn[i].age);

        if(iswrite < 0){
            printf("error!! writing data to file %s.\n",p);
            if(fclose(file) == EOF){
                printf("error!! to close the file %s.\n",p);
                return 0;
            }
            return 0;
        }
    }

    if (fclose(file) == EOF)
    {
        printf("error!! to close the file %s.\n", p);
        return 0;
    }

    return 1;
}
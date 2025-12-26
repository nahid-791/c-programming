#include<stdio.h>
#include<string.h>

void printString(char *);
void modifyString(char *, char *);

void main(){
    char str1[] = "Rayhanul Hassan Nayem ";
    char *str2 = "- Control yourself, not everyone.";

    printString(str1);
    modifyString(str1,str2);
    printString(str1);

    getchar();
}

void printString(char *string){
    printf("\n%s\n", string);
}

void modifyString(char *string1, char *string2){
    printf("\n====Modified of this string.====\n");
    strcat(string1,string2);
}
#include<stdio.h>
int main(){
    FILE *file_ptr;
    file_ptr = fopen("first.txt","w");

    if(file_ptr == NULL){
        printf("file doesn't create.\n");
        return 1;
    }else{
        fclose(file_ptr);
        printf("file created successfully.\n");
        return 0;
    }

    getchar();
}
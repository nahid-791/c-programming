#include<stdio.h>
#include<string.h>

typedef char N;

struct book{
    char name[50];
    int price;
};

int main(){
    typedef char nayem;

    nayem nahid;
    nahid = 'N';
    printf("\nnahid = %c\n", nahid);

    typedef struct book BOOK;

    BOOK b1;

    strcpy(b1.name,"OddrisshoKhondo");
    b1.price = 791;

    printf("\nBook Name \t: %s\n", b1.name);
    printf("Book Price \t: %d\n\n", b1.price);

    N name[21];
    strcpy(name,"Rayhanul Hassan Nayem");
    printf("I am ");
    puts(name);

    getchar();
    return 0;
}
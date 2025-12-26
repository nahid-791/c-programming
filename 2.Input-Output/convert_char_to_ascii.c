#include <stdio.h>
int main()
{

    char ch;
    // input character...
    printf("enter any character : ");
    scanf("%c", &ch);

    // convert character to ascii value...
    printf("%c character to ascii value = %zu\n", ch, ch);

    return 0;
}
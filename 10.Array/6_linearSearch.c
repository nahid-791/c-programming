#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int array[100];
    int range, i, searchingElement, index, position = -1;

    // input size of the array.
    printf("enter size of the array between (1 to 99) : ");
    scanf("%d", &range);

    // check size.
    if(range <= 0 || range >= 100){
        printf("error !!\n");
        printf("invalid input !\n");
        printf("please try again. size of the array between (1 to 99).");
        return 1;
    }

    // input array elements.
    srand(time(0));
    for (i = 0; i < range; i++)
        array[i] = rand() % 1000;

    // print array elements.
    printf("array are = ");
    for (i = 0; i < range; i++)
        printf("%d ", array[i]);
    printf("\n");

    // input searching element.
    printf("enter your searching element in the array : ");
    scanf("%d", &searchingElement);

    // processing of the searching element.
    for (int i = 0; i < range; i++)
        if (array[i] == searchingElement)
        {
            position = i + 1;
            index = i;
            break;
        }

    if (position == -1)
        printf("%d element is not found in the array.\n", searchingElement);
    else
    {
        printf("%d element is found in the array of index = %d\n", searchingElement, index);
        printf("%d element is found in the arrray of position = %d\n", searchingElement, position);
    }
}
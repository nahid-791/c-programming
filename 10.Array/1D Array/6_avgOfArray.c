#include <stdio.h>
int main()
{
    int n;
    printf("enter how many numbers : ");
    scanf("%d", &n);

    int numbers[n], sum = 0;

    for (int i = 0; i < n; i++)
        scanf("%d", &numbers[i]);

    for (int i = 0; i < n; i++)
        sum += numbers[i];
    printf("average of the array = %.2lf\n", (float)sum/n);
}
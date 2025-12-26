#include<stdio.h>
int main()
{
    printf("temperature conversion : \n");
    printf("fahrenheit to celsius = press 1 : \n");
    printf("celsius to fahrenheit = press 2 : \n");
    int choice;
    double temp,convertTemp;
    printf("enter your choice : ");
    scanf("%d",&choice);

    switch (choice)
    {
    case 1:
        {
            printf("enter fahrenheit temperature : ");
            scanf("%lf",&temp);
            convertTemp = (temp - 32) / 1.8;
            printf("your result is celsius temperature = %.2lf\n",convertTemp);
            break;
        }

        case 2:
        {
            printf("enter celsius temperature : ");
            scanf("%lf", &temp);
            convertTemp = (temp * 1.8) + 32;
            printf("your result is fahrenheit temperature = %.2lf\n",convertTemp);
            break;
        }

    default:
        printf("invalid input\n");
        break;
    }

    return 0;

}
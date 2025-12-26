#include<stdio.h>

enum DayOfWeek{
    mon=1,tue,wed,thu,fri,sat,sun
};

int main(){
    enum DayOfWeek day1,day2;

    day1 = mon;
    printf("\n\nMonday  \t= %d\n", day1);
    day1 = tue;
    printf("Tuesday  \t= %d\n", day1);
    day1 = wed;
    printf("Wednesday\t= %d\n", day1);
    day1 = thu;
    printf("Thursday\t= %d\n", day1);
    day2 = fri;
    printf("Friday  \t= %d\n", day2);
    day2 = sat;
    printf("Saturday\t= %d\n", day2);
    day2 = sun;
    printf("Sunday  \t= %d\n", day2);

    getchar();
    return 0;
}
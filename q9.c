#include<stdio.h>
int main (){
    int days,weeks,years;
    printf("Enter the number of days:");
    scanf("%d",&days);
    days=days;
    weeks=days/7;
    years=days/365;
    printf("%d is the number of days\n",days);
    printf("%d ia the number of weeks\n",weeks);
    printf("%d is the number of years",years);
    return 0;
}
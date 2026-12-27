#include<stdio.h>
int main(){
    int ch ;
    printf("Enter a number :");
    scanf("%d",&ch);
    if (ch==0)
        {printf("Sunday");}
    else if (ch==1)
        {printf("Monday");}
    else if (ch==2)
        {printf("Tuesday");}
    else if (ch==3)
        {printf("Wednessday");}
    else if (ch==4)
        {printf("Thursday");}
    else if (ch==5)
        {printf("Friday");}
    else if (ch==6)
        {printf("Saturday");}
    else
    printf("Invalid input");
}
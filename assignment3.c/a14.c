#include<stdio.h>
int main(){
    int choice, a,b;
    printf("-------MENU-------\n"); 
    printf("1.  Area of circle\n");
    printf("2.  Area of rectangle\n");
    printf("3.  Area of triangle\n");
    printf("4.  Exit\n");
    printf("Enter your choice: ");
    scanf("%d",&choice);
    printf("Enter first number: ");
    scanf("%d",&a);
    printf("Enter second number: ");
    scanf("%d",&b);
    switch(choice)
    {
        case  1:printf("Area of circle= %d",3.14*a*b);
                break; 
        case  2:printf("Area of rectangle= %d",a*b);
                break; 
        case  3:printf("Area of triangle= %d",a*b/2);
                break; 
        case  4:printf("Exit");
                break;
        default:
                printf("Ivalid input");
    }            
    return 0;
}
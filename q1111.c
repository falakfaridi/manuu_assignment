#include<stdio.h>
int main (){
    int e,a,b,c;
    printf("Enter the value of a:");
    scanf("%d",&a);
    printf("Enter the value of b:");
    scanf("%d",&b);
    printf("Enter the value of c:");
    scanf("%d",&c);
    e=a+b*b*b+c*c;
    printf("%d is  the answer",e);
    return 0;
}


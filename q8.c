#include<stdio.h>
int main(){
    float a ,b,c;
    printf("Enter the coat before discount:");
    scanf("%f",&a);
    printf("Enter the discount:");
    scanf("%f",&b);
    c=a-b;
    printf("%.2f rupees is the cost after the discount.",c);
    return 0;
}
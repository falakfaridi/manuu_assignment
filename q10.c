#include<stdio.h>
int main(){ 
    float h,w ,BMI;
    printf("Enter the height of person in meter :");
    scanf("%f",&h);
    printf("Enter the weight of person in kg :");
    scanf("%f",&w);
    BMI=w/(h*h);
    printf(" %.2f is the BMI of person",BMI);
    return 0;
}
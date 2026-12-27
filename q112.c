#include<stdio.h>
int main(){
    float a,b;
    printf(" Enter the value of a:");
    scanf("%f",&a);
    b= a++ * a++;
    printf(" The value  is %d",b);
    return 0;
    
}
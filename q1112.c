#include<stdio.h>
int main(){
    float SI,p,r,t;
    printf(" Enter the value of p:");
    scanf("%f",&p);
    printf("Enter the value of r:");
    scanf("%f",&r);
    printf("Enter thr value of t:");
    scanf("%f",&t);
    SI=(p*r*t)/100;
    printf("%f is the simple intrest",SI);
    return 0;
}
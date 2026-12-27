#include<stdio.h>
#include<math.h>
int main(){
    float A,P,R,T ;
    printf("Enter the  Principal amount: ");
    scanf("%f",&P);
    printf("Enter the Rate of interest:");
    scanf("%f",&R);
    printf("Enter the Time :");
    scanf("%f",&T);
    A=P*pow(( 1+R/100),T);
    printf(" %f is the amount ",A);
    return 0;
}


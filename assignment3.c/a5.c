#include<stdio.h>
int main (){
    float units ,charge ;
    printf("Enter the number of units:",units);
    scanf("%f", &units);
    if(units<=100)
    {
         charge=10*units;
         printf("%.2f is the bill.", charge);
    }
    else if (units>=101 && units<=200)
    {
         charge=1000+ 15*(units-100);
         printf("%.2f is the bill.",charge );
    }
    else if(units>200 && units<=250)
    {
        charge=2500+17*(units-200);
        printf("%.2f is the bill.");
    }
    else if(units>250)
    {
        charge=3350+(units-250);
        printf("%.2f is the bill.",charge);
    }
    else{
    printf("Invalid Output");
    }
    return 0;
}
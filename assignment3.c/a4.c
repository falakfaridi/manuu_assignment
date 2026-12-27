#include<stdio.h>
int main(){
    int days, fine;
    printf("Enter the number of days late:");
    scanf("%d",&days);
    if(days<5)
    {
        fine=2*days;
        printf("%d is the late fine.",fine);
    }
    else if(days>=5 && days<=10)
    { 
        fine=8+5*(days-4);
        printf("%d is the late fine .",fine); 
    }
    else if (days>=11 && days<=15)
    { 
         fine= 38+7*(days-10);
         printf("%d is the  late fine.",fine);
    }
    else
    {
        printf("Cancellation of the liberary account");
    }
    return 0;
}
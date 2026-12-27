#include<stdio.h>
int main(){
    int r,s=0,n;
    printf("Enter the number:");
    scanf("%d",&n);
    while(n>0)
    {
        r=n%10;
        s=s+r;
        n=n/10;
    }
    printf("Sum of the digits of given number is %d",s);
    return 0;

}
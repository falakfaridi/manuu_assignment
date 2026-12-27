#include<stdio.h>
int main(){
    int y,x;
    printf(" Enter the value of x: ");
    scanf("%d",&x);
    y=x-- + x*2;
    printf(" %d is the answer ",y);
    return 0;  
}
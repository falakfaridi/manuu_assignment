#include <stdio.h>
int main(){
    int c,f;
    printf(" Enter the temperature in degree celsius:");
    scanf("%d",&c);
    f=(c*1.8)+32;
    printf(" %d degree is the temperature in fahrenheit",f);
    return 0;
}
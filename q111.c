#include<stdio.h>
int main(){ 
    int a ,b ;
    printf(" Enter the value of a:");
    scanf("%d", &a);
    b=a++ + a++ + a++ + a++ + a++ + a++;
    printf(" The ans is %d", b);
    return 0;

}

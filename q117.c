#include<stdio.h>
int main(){
    int a,b;
    printf ("Enter the value of a:");
    scanf("%d",&a);
    b=!a+a;
    printf(" %d is the answer", b);
    return 0;
}
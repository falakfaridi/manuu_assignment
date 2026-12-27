#include<stdio.h>
int main(){
    int a,b,c,d;
    printf(" Enter the value of a:");
    scanf("%d",&a);
    b=a++;
    c=++a;
    d=a+5;
    printf("b=%d \n",b);
    printf("c=%d\n",c);
    printf("d=%d\n",d);
    return 0;
}
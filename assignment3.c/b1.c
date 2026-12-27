#include<stdio.h>
int main(){
    int n,c=1,r;
    printf("Enter the value of n:");
    scanf("%d",&n);
    while(c<=10)
    {
        r=n*c;
        printf("%dX%d=%d\n",n,c,r);
        c++;
    }
    return 0;
}
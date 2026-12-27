#include<stdio.h>
int main(){
    int n,rev=0, n1,r;
    printf("Enter a number");
    scanf("%d",&n);
    n1=n;
    while(n>0)
    {
        r=n%10;
        rev+rev*10+r;
        n=n/10;
        if(rev==n1)
        printf("%d is a palindrome number",n1);
        else
        printf("%d is not a palindrome ",n1);
        return 0;
    }
}
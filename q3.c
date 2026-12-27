#include<stdio.h>
int main(){ 
    int M,P,C,B,H,U,sm;
    float av;
    printf(" Enter the marsk of maths: ");
    scanf(" %d",&M );
    printf(" Enter the marks of physics:");
    scanf("%d",&P);
    printf(" Enter the marks of chemistry:");
    scanf("%d",&C);
    printf(" Enter the marks of biology:");
    scanf("%d",&B);
    printf(" Enter the marks of hindi:");
    scanf("%d",&H);
    printf(" Enter the marks of urdu:");
    scanf("%d",&U);
    sm=M+P+C+B+H+U;
    printf(" The total marks of 6 subjects is %d\n ",sm );
    av=sm/6.0;
    printf(" The average marks of 6 subject is %f ",av);
    return 0;
}

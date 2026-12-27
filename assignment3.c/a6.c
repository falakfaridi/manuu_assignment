#include<stdio.h>
int main(){
    float m1, m2, m3, m4, m5, m6;
    double sum , avr;
    printf("Enter the marks of subject 1:");
    scanf("%f",&m1);
    printf("Enter the marks  of subject 2:");
    scanf("%f",&m2);
    printf("Enter the marks of subject 3:");
    scanf("%f",&m3);
    printf("Enter the marks of subject 4:");
    scanf("%f",&m4);
    printf("Enter the marks of subject 5:");
    scanf("%f",&m5);
    printf("Enter the marks  of subject 6:");
    scanf("%f",&m6);
    sum= m1+m2+m3+m4+m5+m6;
    avr=sum/6;
    printf("%.2f is the total marks of six subject.\n",sum);
    printf("%.2f is the average marks of six subject.\n",avr);
    if(m1<40 || m2<40 || m3<40 || m4<40 || m5<40 || m6<40)
    {
        printf("Fali");
    }
    else if(avr>=40 || avr<=60)
    {
        printf("Second class");
    }
    else if (avr>60 || avr<=70)
    {
        printf("First class");
    }
    else if(avr>70 || avr>=100)
    {
         printf("First class with distintion");
    }
    else
       printf("Invalid input");
    return 0;
}
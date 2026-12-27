#include<stdio.h>
#include<math.h>
int main(){
    float D, x1,x2,y1,y2;
    printf("Enter the value of x1:");
    scanf("%f",&x1);
    printf("Enter the value of x2:");
    scanf("%f",&x2);
    printf("enter the value of y1:");
    scanf("%f",&y1);
    printf("Enter the value of y2:");
    scanf("%f",&y2);
    D=sqrt(pow((x2-x1),2)+pow((y2-y1),2));
    printf("%f is the value of distance",D);
    return 0;
}
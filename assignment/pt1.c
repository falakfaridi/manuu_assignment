#include<stdio.h>
int main(){
    int m[10]={10,20,30,40,50,60,70,80,90,100};
    int i , tot=0;
    float avg;
    for(i=0;i<10;i++){
        tot=tot+m[i];
    }
    avg=tot/10;
    printf("%d is the sum and %.2f is average", tot,avg);
    return 0;

}
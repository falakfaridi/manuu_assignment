#include<stdio.h>
int main(){
    int a[5];
    int i ,tot=0;
    printf("Enter the numbers:\n");
    for(i=0;i<5;i++){
        scanf("%d",&a[i]);
    }
     for(i=0;i<5;i++){
        tot=tot+a[i];
     }
     printf("tot=%d",tot);
}
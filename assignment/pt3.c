
#include<stdio.h>
int main(){
    int m[10];
    int i , tot=0;
    float avg;
    printf("Enter the number:\n");
    for(i=0;i<10;i++){
        scanf("%d",&m[i]);
    }
    for (i=0;i<10;i++){
        tot=tot+m[i];
        }
        avg=tot/10;
        printf("Tot=%d\n",tot);
        printf("avg=%.2f",avg);
        return 0;

}
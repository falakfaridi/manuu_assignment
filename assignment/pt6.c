#include<stdio.h>
int main(){
    int m[10];
    int i,min;
    printf("Enter ten numbers:\n");
    for(i=0;i<10;i++){
        scanf("%d",&m[i]);
    }
    min=m[0];
    for(i=0;i<=10;i++){
        if(m[i]<min)
        min=m[i];
    }
printf("%d is minmum",min);
return 0;
}
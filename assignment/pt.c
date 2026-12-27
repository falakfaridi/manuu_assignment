#include<stdio.h>
int main(){
    int m[5]={6,5,4,3,2};
    int i, tot=0;
    for(i=0;i<5;i++){
        tot=tot +m[i];
    }
    printf("%d is total sum\n ",tot);
    return 0;
}
#include<stdio.h>
int main(){
    int m[5],tot=0,i;
    float avg;
    printf("Enert the marks:");
    for(i=0;i<=4;i++)
    {
        printf("subject %d \n",i++);
        scanf("%d",m[i]);
    }
    for (i=0;i<=4;i++)
    {
        tot=tot+m[i];
    }
    avg=tot/5.0;
    printf("tot=%d,avg=%f,tot,avg");

    return 0;
}


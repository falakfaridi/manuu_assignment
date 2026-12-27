#include<stdio.h>
int main(){
    int m[5];
    int i ,ele ,flag=0;
    printf("Enter the number:\n");
    for(i=0;i<5;i++){
        scanf("%d",&m[i]);
    }
    printf("Enter the number to be searched:");
    scanf("%d",& ele);
    for(i=0;i<5;i++){
        if("ele==a[i]"){
            flag=1;
            break;
        }
    }
        if(flag==0){
        printf("element is not found");
        }
        else
        printf("%d is found at location %d",ele,i);
        return 0;
     
}
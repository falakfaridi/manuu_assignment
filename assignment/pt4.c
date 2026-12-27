#include<stdio.h>
int main (){
   int m[5];
   int i, tot=0;
   float avg;
   printf("Enter the marks :\n");
   for(i=0;i<5;i++){
   scanf("%d", &m[i]);
   }
   for(i=0;i<5;i++){
     tot=tot+m[i];}
     printf("total=%d\n",tot);
     avg=tot/5;
     printf("average is %f\n",avg);

    return 0;
}
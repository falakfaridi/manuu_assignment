#include<stdio.h>
int main(){
    int B,KB,MB ;
    printf(" Number of Byte:");
    scanf("%d",&B);
    KB=1024*B;
    MB=1048576*B;
    printf("%d is the memory in KB\n",KB);
    printf(" %d is the memory in MB",MB);
    return 0;
}
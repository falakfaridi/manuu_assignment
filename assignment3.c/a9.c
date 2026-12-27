#include<stdio.h>
int main(){ 
    char ch;
    printf("Enter  a character:");
    scanf("%c",&ch);
    
        if (ch>=97 && ch<=122)
        {printf(" It is a small letter.");}
        else if(ch>=65 && 90>=ch)
        {printf(" It is a capital letter.");}
        else if(ch>=48 && 57>=ch)
        {printf(" It is a digit.");}
        else
        {printf(" It is a special character.");}
    
    return 0;
}

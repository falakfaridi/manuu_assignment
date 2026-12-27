#include<stdio.h>
int main(){ 
    char ch;
    printf  ("Enter  a character:");
    scanf("%c",&ch);
    switch(ch)
    {
        case'a':
        case'e':
        case'i':
        case'o':
        case'u':
        case'A':
        case'E':
        case'I':
        case'O':
        case'U':
        printf("It is a vowel.");
        break;
        
        case'0': 
        case'1':
        case'2':
        case'3':
        case'4':
        case'5':
        case'6':
        case'7':
        case'8':
        case'9':
        printf("It is  a digits.");
        break;

        default:
        if((ch>='a' && ch<='z')||(ch>='A' && ch<='Z'))
        printf("It is a consonant");
        else
        printf("It is a special character");
    }
    return 0;
}

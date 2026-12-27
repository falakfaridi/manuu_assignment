#include<stdio.h>
int main(){
    int choise , amount ,bal=2000 ,current_balance;
    printf("**********************************\n");
    printf("-------STATE BANK OF INDIA--------\n");
    printf("**********************************\n");
    printf("1.  Deposit       \n");
    printf("2.  Withdraw      \n");
    printf("3.  Balance check \n");
    printf("4.  Exit          \n");
    printf("Enter your choise:   ");
    scanf("%d",&choise);
    switch(choise){
        case 1:printf("Amount to be deposited :");
               scanf("%d",&amount);
               bal=bal+amount;
               printf("current_balance=%d",bal);
               break;
        case 2:printf("Amount to be debited:");
               scanf("%d",&amount);
            bal=bal-amount;
               printf(" current_bal=%d",bal);
               break;
        case 3:printf("Balance: %d",bal);
               break; 
        default:printf("Invalid input");
    }
    return 0;
}
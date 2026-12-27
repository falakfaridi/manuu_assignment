#include<stdio.h>
int main(){
    char Items;
    int Quantity;
    float Price,Total, Discount,Discount_percent ,Bill,Taxes;
    printf("CUSTOMER'S SHOPPING BILL\n");
    printf("************************\n");
    printf("Enter the name of items            :  ");
    scanf("%s",&Items);
    printf("Enter the quantity of that items   :   ");
    scanf("%d",&Quantity);
    printf("Enter the  actual prices of one unit  :   ");
    scanf("%f",&Price);
    Total=Quantity*Price;
    printf("Enter the discount percentage on one unit items : ");
    scanf("%f",&Discount_percent) ;
    Discount=Discount_percent*Price/100 *Quantity;
    Taxes=5*Price/100*Quantity;
    Bill=Total+Taxes-Discount;
    printf("%.2f is the tax applied on that item .\n",Taxes);
    printf("%.2f is the total bill.\n",Bill);
    return 0;
}
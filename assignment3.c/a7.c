#include<stdio.h>
int main(){
    float BS,DA,HRA ,MA ,PF ,GS,NS;
    printf("ALLOWANCES:\n");
    printf(" The amount of basic salary:");
    scanf("%f",&BS);
    DA=10*BS/100;
    printf(" a.  %.2f is the dearness allowance.\n",DA);
    HRA=7.5*BS/100;
    printf(" b.  %.2f is the House Rent Allowance.\n",HRA);
    MA=300;
    printf(" c.  300 is the Medical Allowance.\n",MA);

    printf("DEDUCATION:\n");
    PF=12.5*BS/100;
    printf(" d.   %.2f is the Provident Fund.\n",PF);

    printf("CALCULATIONS:\n");
    GS=BS+DA+HRA+MA;
    printf(" e.  %.2f  is the Gross Salary.\n",GS);
    NS=GS-PF;
    printf(" f.  %.2f is the Net Salary.\n",NS);
    return 0;
}
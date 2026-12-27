#include <stdio.h>
int main(){ 
    float distance, fuel_needed, milage, fuel_cost_per_liter, Total_fuel_cost;
    printf(" Enter the distance traveled by car in kilometer:");
    scanf("%f", &distance);
    printf(" Enter the mileage of car in kilometer per liter :");
    scanf("%f",& milage);
    printf("Enter the cost of fuel  in rupees per liter:");
    scanf("%f",&fuel_cost_per_liter);
    fuel_needed = distance/milage;
    printf(" %f  l is fuel needed in a trip\n ",fuel_needed);
    Total_fuel_cost =fuel_needed *fuel_cost_per_liter;
    printf("%f rupees is total cost of fuel needed\n", Total_fuel_cost); 
    return 0;
    } 
#include <stdio.h>
int main() {
    int choice;
    float a1, a2, result;
    do {
        printf("\n--- Arithmetic Operations Menu ---\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Modules\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 5) {
            printf("Enter two numbers: ");
            scanf("%f %f", &a1, &a2);
        }

        switch (choice) {
            case 1:
                result = a1 + a2;
                printf("Result: %.2f\n", result);
                break;
            case 2:
                result = a1 - a2;
                printf("Result: %.2f\n", result);
                break;
            case 3:
                result = a1 * a2;
                printf("Result: %.2f\n", result);
                break;
            case 4:
                if (a2 != 0) {
                    result = a1 / a2;
                    printf("Result: %.2f\n", result);
                } else {
                    printf("Error: Division by zero is not allowed.\n");
                }
                break;
            case 5:
                if(a2!=0){
                result=a1/a2;
                printf("Result:%.2f\n",result);
                } else{
                    printf("Error");
                }
                break;  
            case 6:
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 6);

    return 0;
}

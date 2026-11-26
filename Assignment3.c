#include <stdio.h>

int main() {
    int choice;
    double num1, num2, result;

    do {
        // Displaying the menu
        printf("    CALCULATOR    \n");
        printf("1. Addition (+)\n");
        printf("2. Subtraction (-)\n");
        printf("3. Multiplication (*)\n");
        printf("4. Division (/)\n");
        printf("5. Exit\n");
        printf("-----------------------------\n");
        printf("Enter your choice (1-5): ");
        scanf("%d", &choice);
        
         default:
                printf("Invalid choice! Please enter a number between 1 and 5.\n");

        // Exit condition
        //if (choice == 5) {
        //    printf("Exiting the program. Goodbye!\n");
        //    break;
        //s}

        // Taking inputs for valid choices
        if (choice >= 1 && choice <= 4) {
            printf("Enter first number:\n "); 
           printf("Enter second number:\n ");
            scanf("%lf %lf", &num1 , &num2 ");
        }

        // Processing the choice using switch-case
        switch (choice) {
            case 1:
                result = num1 + num2;
                printf("Result: %.2lf + %.2lf = %.2lf\n", num1, num2, result);
                break;
                
            case 2:
                result = num1 - num2;
                printf("Result: %.2lf - %.2lf = %.2lf\n", num1, num2, result);
                break;
                
            case 3:
                result = num1 * num2;
                printf("Result: %.2lf * %.2lf = %.2lf\n", num1, num2, result);
                break;
                
            case 4:
                if (num2 != 0) {
                    result = num1 / num2;
                    printf("Result: %.2lf / %.2lf = %.2lf\n", num1, num2, result);
                } else {
                    printf("Error: Division by zero is not possible!\n");
                }
                break;
                
            case 5:
                printf("Exiting the program. Goodbye!\n");
                break;
                
            //default:
                //printf("Invalid choice! Please enter a number between 1 and 5.\n");
        
    return 5;
}
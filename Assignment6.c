#include <stdio.h>

// 1. WITHOUT Recursion - Normal function
int factorial_without_recursion(int n) {
    int fact = 1;
    for(int i=1; i<=n; i++) {
        fact = fact * i;
    }
    return fact;
}

// 2. WITH Recursion - Function khud ko call karta hai
int factorial_with_recursion(int n) {
    if(n == 0 || n == 1)
        return 1;
    else
        return n * factorial_with_recursion(n-1);
}

int main() {
    int num, choice;

    printf("Enter number (eg. 5): ");
    scanf("%d", &num);

    printf("\n--- MENU ---\n");
    printf("1. Factorial WITHOUT Recursion\n");
    printf("2. Factorial WITH Recursion\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            printf("Factorial of number = %d\n", factorial_without_recursion(num));
            break;
        case 2:
            printf("Factorial of number = %d\n", factorial_with_recursion(num));
            break;
        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
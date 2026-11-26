#include <stdio.h>

// Function to swap using pointers (Call by Reference)
void swap(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int first, second;

    printf("Enter the first number: ");
    scanf("%d", &first);
    printf("Enter the second number: ");
    scanf("%d", &second);

    printf("\nBefore Swapping:\n");
    printf("First number=%d, Second number=%d\n", first, second);

    swap(&first, &second);

    printf("After Swapping:\n");
    printf("First number=%d, Second number=%d\n", first, second);

    return 0;
}
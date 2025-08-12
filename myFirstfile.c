#include <stdio.h>

int main() {
    int numbers[5];  // Array to store 5 integers
    int i;

    // Take input from the user
    printf("Enter 5 integers:\n");
    for (i = 0; i < 5; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    // Display the array contents
    printf("\nYou entered:\n");
    for (i = 0; i < 5; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");

    return 0;
}


#include <stdio.h>

int main() {
    int verticalSize, horizontalSize;

    // Get input from user
    printf("Enter the size of table vertically: ");
    scanf("%d", &verticalSize);
    printf("Enter the size of table horizontally: ");
    scanf("%d", &horizontalSize);

    // Validate input (handle invalid input)
    if (verticalSize <= 0 || horizontalSize <= 0) {
        printf("Invalid input! Sizes must be positive integers.\n");
        return 1;
    }

    printf("\nMultiplication Table (%d x %d):\n", verticalSize, horizontalSize);

    // Generate and display multiplication table
    for (int i = 1; i <= verticalSize; i++) {
        for (int j = 1; j <= horizontalSize; j++) {
            printf("%-4d ", i * j);
        }
        printf("\n");
    }

    return 0;
}


#include <stdio.h>

int main() {
    int n;

    printf("Enter the number of rows: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {

        // Print left-side numbers
        for (int j = 1; j <= n - i; j++) {
            printf("%d ", j);
        }

        // Print spaces
        for (int j = 1; j <= 2 * i - 1; j++) {
            printf("   ");
        }

        // Print right-side numbers
        for (int j = n - i - 1; j >= 1; j--) {
            printf("%d ", j);
        }

        printf("\n");
    }

    return 0;
}
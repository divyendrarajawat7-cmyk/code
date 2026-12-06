#include <stdio.h>

int main() {
    int n;
    printf("Enter the number of rows: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        if (i % 2 != 0) {
            // odd row: print numbers 1 to i
            for (int j = 1; j <= i; j++) {
                printf("%d ", j);
            }
        } else {
            // even row: print letters A to i-th letter
            for (int j = 0; j < i; j++) {
                printf("%c ", 'A' + j);
            }
        }
        printf("\n");
    }

    return 0;
}
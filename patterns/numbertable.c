#include <stdio.h>

int main() {
    int n;

    printf("Enter the number of rows: ");
    scanf("%d", &n);

    int nst = n;
    int nsp = 1;

    for(int i = 1; i <= 2*n+1; i++){    // first row
        printf("%d ", i);
    }
    printf("\n");

    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= nst; j++){  // left side numbers
            printf("%d ", j);
        }
        for(int k = 1; k <= nsp; k++){ // spaces
            printf("  ");
        }
        for(int j = 1; j <= nst; j++){  // right side numbers
            printf("%d ", j);
        }

        printf("\n");
        nst--;
        nsp+=2;
    }

    return 0;
}
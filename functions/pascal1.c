
#include <stdio.h>

int factorial(int x);
int combination(int n, int r);

int main() {
    int n;

    printf("Enter n: ");
    scanf("%d", &n);

    int nsp = n - 1;

    for (int i = 0; i < n; i++) {

        // Printing spaces
        for (int q = 1; q <= nsp; q++) {
            printf("  ");
        }
        nsp--;

        // Printing Pascal's Triangle
        for (int j = 0; j <= i; j++) {
            int comb = combination(i, j);
            printf("%4d", comb);
        }

        printf("\n");
    }

    return 0;
}

int factorial(int x) {
    int fact = 1;

    for (int i = 1; i <= x; i++) {
        fact *= i;
    }

    return fact;
}

int combination(int n, int r) {
    int nfact = factorial(n);
    int rfact = factorial(r);
    int nrfact = factorial(n - r);

    return nfact / (rfact * nrfact);
}

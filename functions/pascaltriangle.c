#include <stdio.h>

int factorial(int x);
int combination(int n, int r);

int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    int nsp = n - 1;
    for (int i = 0; i <= nsp; i++) {
        for (int q = 0; q <= nsp; q++) {
            printf(" ");
        }
        for (int j = 0; j <= i; j++) {
            printf("%d ", combination(i, j));
        }
        printf("\n");
    }

    return 0;
}

int combination(int n, int r) {
    if (r < 0 || r > n) {
        return 0;
    }

    int nfact = factorial(n);
    int rfact = factorial(r);
    int n_r_fact = factorial(n - r);

    return nfact / (rfact * n_r_fact);
}

int factorial(int x) {
    int fact = 1;
    for (int i = 1; i <= x; i++) {
        fact *= i;
    }
    return fact;
}

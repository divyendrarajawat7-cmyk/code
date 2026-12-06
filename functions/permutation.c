#include <stdio.h>

int factorial(int x);
int permutation(int n, int r);

int main(){
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    int r;
    printf("Enter r: ");
    scanf("%d", &r);

    int perm = permutation(n, r);
    printf("Permutation of %d and %d is: %d\n", n, r, perm);

    return 0;
}

int factorial(int x){
    int fact = 1;
    for(int i = 1; i <= x; i++){
        fact *= i;
    }
    return fact;
}

int permutation(int n, int r){
    int nfact = factorial(n);
    int n_r_fact = factorial(n - r);

    return nfact / n_r_fact;
}



/*int nsp = n - 1;
    for(int i = 1; i <= n; i++){
        for(int q = 1; q <= nsp; q++){
            printf(" ");*/
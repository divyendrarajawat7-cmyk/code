#include <stdio.h>

int factorial(int x);
int combination(int n, int r);

int main(){
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    int r;
    printf("Enter r: ");
    scanf("%d", &r);

}

int combination(int n, int r){
    int nfact = factorial(n);
    int rfact = factorial(r);
    int n_r_fact = factorial(n - r);

    return nfact / (rfact * n_r_fact);
}

int factorial(int x){
    int fact = 1;
    for(int i = 1; i <= x; i++){
        fact *= i;
    }
    return fact;
}
#include <stdio.h>

int factorial(int x);

int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    int fact = factorial(n);
    printf("Factorial of %d is: %d\n", n, fact);

    return 0;
}

int factorial(int x){
    int fact = 1;
    for(int i = 1; i <= x; i++){
        fact *= i;
    }
    return fact;
}
#include<stdio.h>

int min(int a, int b){
    return (a < b) ? a : b;
}

int gcd(int a, int b){
    int hcf;
    for(int i = min(a,b); i >= 1; i--){
        if(a % i == 0 && b % i == 0){
            hcf = i;
            break;
        }
    }
    return hcf;
}

int main(){
    int a, b, hcf;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    hcf = gcd(a, b);
    printf("HCF of %d and %d is: %d\n", a, b, hcf);
    return 0;
}
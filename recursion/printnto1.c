#include <stdio.h>

int n_to_1(int n){
    if (n == 0) return 0;
    printf("%d", n - 1);
}

int main(){
    int n;
    printf("Enter any number: ");
    scanf("%d", &n);
    int ans = n_to_1(n);
    printf(ans)
    return 0;
}
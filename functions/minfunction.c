#include <stdio.h>

int min(int x, int y){
    if(x < y){
        printf("The minimum value is: %d\n", x);
    } else {
        printf("The minimum value is: %d\n", y);
    }
    return (x < y) ? x : y;
}

int main(){
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    min(a, b);
}
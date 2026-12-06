#include <stdio.h>

int main(){
    int n;
    int arr[n];
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++){
        printf("Enter the number: ", i+1);
        scanf("%d", &arr[i]);
    }

    int product = 1;
    for(int i = 0; i < n; i++){
        product = product * arr[i];
    }

    printf("The product of elements of the given array: %d", product);

    return 0;
}
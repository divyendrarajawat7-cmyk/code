// A program to find the sum of even numbers in an array

#include <stdio.h>

int main(){
    int n, sum = 0;
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int arr[n];
    for(int i = 0; i < n; i++){
        printf("Enter the number %d: ", i+1);
        scanf("%d", &arr[i]);
    }

    for(int i = 0; i < n; i++){
        if(arr[i] % 2 == 0){
            sum += arr[i];
        }
    }

    printf("The sum of even numbers in the array is: %d\n", sum);

    return 0;
}
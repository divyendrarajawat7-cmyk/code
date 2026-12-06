#include <stdio.h>

int main(){
    int arr[5];
    for(int i = 0; i < 5; i++){
        printf("Enter number %d\n", i+1);
        scanf("%d", &arr[i]);
    }

    int sum = 0;

    for(int i = 0; i < 5; i++){
        sum += arr[i];
    }

    printf("Sum of the array = %d ", sum);

    return 0;
}
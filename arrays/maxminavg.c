// A program in C to find the maximum, minimum and average of an array

#include <stdio.h>

int main(){
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int arr[n];

    for(int i = 0; i < n; i++){
        printf("Enter the number %d: ", i+1);
        scanf("%d", &arr[i]);
    }

    int max = arr[0];
    int min = arr[0];

    int sum = 0;
    for(int i = 0; i < n; i++){
        if(arr[i] > max){
            max = arr[i];
        }
        if(arr[i] < min){
            min = arr[i];
        }
        sum += arr[i];
    }

    float avg = (float)sum / n;

    printf("The maximum number is: %d\n", max);
    printf("The minimum number is: %d\n", min);
    printf("The average of the array is: %.2f\n", avg);

    return 0;
}
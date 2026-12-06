// A program in C to find the second largest number in an array

#include <stdio.h>
#include <limits.h>

int main(){
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int arr[n];

    for(int i = 0; i < n; i++){
        printf("Enter the number %d: ", i+1);
        scanf("%d", &arr[i]);
    }

    int max = INT_MIN;
    int secondMax = INT_MIN;

    for(int i = 0; i < n; i++){
        if(arr[i] > max){
            secondMax = max;
            max = arr[i];
        } else if(arr[i] > secondMax && arr[i] != max){
            secondMax = arr[i];
        }
    }

    printf("The second largest number is: %d\n", secondMax);
    return 0;

}
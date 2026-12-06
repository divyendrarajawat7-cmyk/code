// Check if the array is sorted in ascending order or not using functions 

#include <stdio.h>
int checkSorted(int arr[], int n);

int main(){
    int arr[100], n, i, isSorted = 1;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    printf("Enter the elements of the array: ");
    for(i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }


    isSorted = checkSorted(arr, n);
    return 0;}

int checkSorted(int arr[], int n){
    int i;
    for(i = 0; i < n - 1; i++){
        if(arr[i] > arr[i + 1]){
            printf("The array is not sorted in ascending order.");
            return 0;
        }
    }
    printf("The array is sorted in ascending order.");
    return 1;
}
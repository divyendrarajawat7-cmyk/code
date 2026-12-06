#include<stdio.h>

void reverse(int arr[]);

int main(){
    int n;
    printf("Enter the number of elements of the array: ");
    scanf("%d", &n);

    int arr[n];
    for(int i = 0; i < n; i++){
        printf("Enter the elements of the array: %d", i+1);
        scanf("%d", &arr[n]);
    }

    reverse(arr);

    for(int i = 0; i < n; i++){
        printf("%d", arr[n]);
    }
    return 0;
}

void reverse(int arr[]){
    int i = 0;
    int j = 0;
    while(i < j){
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;

        i++;
        j--;
    }
}
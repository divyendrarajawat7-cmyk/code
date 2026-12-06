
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

    for(int i = 0; i < n; i++){
        if(i % 2 != 0){
            arr[i] = arr[i] * 2;
        } 
        else{
            arr[i] = arr[i] + 1;
        }
    }

    printf("Array after modifying elements: ");

    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }

    return 0;
}

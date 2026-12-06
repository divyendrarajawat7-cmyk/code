
#include <stdio.h>

int main() {
    int n;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int arr[n];

    for(int i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int x;
    printf("Enter any number: ");
    scanf("%d", &x);

    int totaltriplets = 0;

    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            for(int k = j + 1; k < n; k++){
                    if(arr[i] + arr[j] + arr[k] == x) {
                    totaltriplets++;
                    printf("(%d, %d)\n", arr[i], arr[j], arr[k]);
            }
        }
    }

    printf("The total number of pairs equal to x = %d\n", totaltriplets);
    return 0;
}

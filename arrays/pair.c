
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

    int totalpairs = 0;

    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {

            if(arr[i] + arr[j] == x) {
                totalpairs++;
                printf("(%d, %d)\n", arr[i], arr[j]);
            }

        }
    }

    printf("The total number of pairs equal to x = %d\n", totalpairs);
    return 0;
}

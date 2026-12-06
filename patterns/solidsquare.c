/*Write a program to print a solid square of stars
****
****
****
****
Can also try taking user input for number of rows and columns
*/

#include <stdio.h>

int main(){
    int i = 0, j = 0;
    int n;

    printf("Enter any number: ");
    scanf("%d", &n);
    
    for(i = 0; i < n; i++){
        for(j = 0; j < n; j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
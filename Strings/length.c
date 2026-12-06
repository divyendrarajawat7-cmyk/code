// A program in C to find the length of a string without using strlen() function

#include <stdio.h>

int main(){
    char str[100];
    int length = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for(int i = 0; str[i] != '\0'; i++){
        length++;
    }

    printf("The length of the string is: %d\n", length - 1); // Subtracting 1 to exclude the newline character
}

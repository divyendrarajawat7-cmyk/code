// A prgram to take a string as an inpur and reverse the string

#include <stdio.h>
#include <string.h>

int main(){
    char str[100];

    puts("Enter a string: ");
    scanf("%[^\n]s", str);

    int size = 0;
    int k = 0;

    while(str[k] != '\0'){
        size++;
        k++;
    }

    for(int i = size - 1; i >= 0; i--){
        printf("%c", str[i]);
    }

    printf("\n");
    return 0;
}
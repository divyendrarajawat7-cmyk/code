// A program to find whether a string is a palindrome or not

#include <stdio.h>
#include <string.h>

int main(){
    char str[100];

    printf("Enter a string: ");
    scanf("%[^\n]s", str);

    int i, j, len = 0, flag = 0;

    for(i = 0; str[i] != '\0'; i++){
        len++;
    }

    i = 0;
    j = len - 1;

    while(i < len){
        if(str[i] != str[j]){
            flag = 1;
            break;
        }
        i++;
        j--;
    }

    if(flag == 0){
        printf("The string is a palindrome.\n");
    } else {
        printf("The string is not a palindrome.\n");
    }

    return 0;

}
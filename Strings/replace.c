/*Write a C program to replace each constant in a string with the
next one except letter ‘Z’, ‘z’, ‘a’ and ‘A’. Thus the string “Programming in C is
fun” should be modified as “Qaphsannjohjo D jt gvo”*.*/

#include <stdio.h>
#include <ctype.h>

void main(){
    char str1[25], str2[25], ch;
    int i, len;

    printf("Enter a string: ");
    scanf("%[^\n]s", str1);

    for(i = 0; (ch = str1[i]) != '\0'; i++){
        if(isalpha(ch)){
            if(ch == 'a' || ch == 'A' || ch == 'z' || ch == 'Z'){
                str2[i] = ch;
            } else {
                str2[i] = ch + 1;
            }
        }
    }

    printf("The modified string is: %s\n", str2);
    printf("The original string is: %s\n", str1);

}
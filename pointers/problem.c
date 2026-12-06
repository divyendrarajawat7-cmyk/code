// Write a program to illustrate the use of indirection operator to access the value pointed to by a pointer
#include <stdio.h>

int main(){
    int x, y;
    int *ptr;

    x = 10;
    ptr = &x;
    y = *ptr;

    printf("%u ", y);
}
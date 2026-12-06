// C program illustrates declaration of pointer variable and use of referece and dereference operator 

#include <stdio.h>

int main(){
    int A, *p;
    A = 10;

    p = &A;

    printf("Address of A using & operator %u", p);
    printf("Address of A (without using pointers) %u", &A);
    printf("Data stored in A %d", p);
    printf("Data stored in A using pointers %d", *p);

    return 0;
}
#include <stdio.h>

int main(){
    int a,b;
    char *p;
    a = 511;
    p = &a;
    b = *p;

    printf("%d %d %d", a, b, *p);

    *p = b;
    printf("%d %d %d", a, b, *p);
    return 0;
}
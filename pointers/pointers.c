#include <stdio.h>

int main(){
    int a,b;
    char *p;
    a = 511;
    p = &a;
    b = *p;
    printf("%d %d %d\n", a, b, *p);
    *p = 10;
    printf("%d %d %d\n", a, b, *p);
    return 0;
}
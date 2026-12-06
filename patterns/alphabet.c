#include <stdio.h>

int main(){
    int n = 5;

    for(int i = 0; i < n; i++){
        for(int j = 65; j <= 65 + i; j++){
            printf("%c ", j);
        }

        printf("\n");
    }

    return 0;
}
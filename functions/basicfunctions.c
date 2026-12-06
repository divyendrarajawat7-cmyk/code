#include <stdio.h>

void goodMorning(){
    printf("Good Morning!\n");
    return;
}

int main(){
    for(int i = 0; i < 5; i++)
    goodMorning();
    return 0;
}
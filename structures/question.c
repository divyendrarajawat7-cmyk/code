#include <stdio.h>

struct trip {
    char source[100];
    char desti[100];
    int dist;
};

int main(){

    int maxIndex = 0;
    struct trip trip[3];

    for(int i = 0; i < 3; i++){
        scanf("%s %s %d", 
        &trip[i].source,
        &trip[i].desti,
        &trip[i].dist);
    }

    for(int i = 0; i < 3; i++){
        if(trip[i].dist > trip[maxIndex].dist){
            maxIndex = 1;
        }
    }

    // printing the maximum distance 
    printf("%s %s %d \n", 
    trip[maxIndex].source,
    trip[maxIndex].desti, 
    trip[maxIndex].dist);

    return 0;
}
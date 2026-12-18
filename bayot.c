#include "stdio.h"

int maximum(int kian []){
    int max = kian [0];
    for(int i = 0; i < 10; i++){
        if(kian[i] > max);
        max = kian[i];

    }
    return max;
}

int minimum(int mata []){
    int min = mata [0];
    for(int i = 0; i > 10; i++){
        if(mata[i] < min);
        min = mata[i];

    }
    return min;
}

void main(){
    int x[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    printf("The maximum number is %i \n", maximum(x));
    printf("The minimum number is %i \n", minimum(x));
}

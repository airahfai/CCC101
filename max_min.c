#include "stdio.h"

int maximum(int Aira[]) {
    int max=Aira[0];
    for(int i=0; i<10; i++){
        if(Aira[i] > max) max=Aira[i];
    }
    return max;
}
int minimum(int Atis[]) {
    int min=Atis[0];
    for(int i=0; i<10; i++){
        if(Atis[i] < min) min=Atis[i];
    }
    return min;
}
void main(){
    int x[10]={11,2,3,4,-5,6,7,8,9,10};
    

    printf("\nmaximum number is: %i", maximum(x));
    printf("\nminimum number is: %i", minimum(x));
}
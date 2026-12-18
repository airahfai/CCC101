#include "stdio.h"

void main(){

    int faith, atis;
    printf("Enter your integer: ");
    scanf("%i", &faith);

    atis = faith;

    while (atis > 0){
        atis -= 2;
    }

if (atis > 0) printf("%i is even", faith);
else printf("%i is odd", faith);
}
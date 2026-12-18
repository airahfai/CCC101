#include "stdio.h"

void main(){

    int faith, atis;
    printf("Enter your integer: ");
    scanf("%i", &faith);

    atis = faith;

if (atis %2 == 0) printf("%i is even", faith);
else printf("%i is odd", faith);
}
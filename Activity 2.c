#include <stdio.h>
int main(){
    int Aira;
    float Atis;

    printf("Enter two numbers(int,float): ");
    scanf("%i %f", &Aira, &Atis);

    if(Aira > 0){
        printf("The number %i is positive", Aira);
    }else if(Aira < 0){
        printf("The number %i is negative", Aira);
    }else{
        printf("The number %i is neutral", Aira);
    }

    if (Atis > 0){
        printf("The number %f is positive", Atis);
    }else if(Atis < 0){
        printf("The number %f is negative", Atis);
    }else{
        printf("The number %f is neutral", Atis);
    }
    return 0;
}
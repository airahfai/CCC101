#include "stdio.h"
#include "windows.h"

void gotoxy(int x, int y){
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

void main(){
    int x, y;

         for(x = 0; x <= 100; x++){
            system("cls");
            gotoxy(x, 0);
            printf("AIRA");
        }

        for(y = 0; y <= 20; y++){
            system("cls");
            gotoxy(100, y);
            printf("AIRA");
        }

        for(x = 100; x >= 0; x--){
            system("cls");
            gotoxy(x, 20);
            printf("AIRA");
        }

        for(y = 20; y >= 0; y--){
            system("cls");
            gotoxy(0, y);
            printf("AIRA");
        }




    
}
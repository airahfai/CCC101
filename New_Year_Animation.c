
#include <stdio.h>
#include <conio.h>
#include <windows.h>
#include <stdlib.h>

void color(int c) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

/* YOUR ORIGINAL ASCII FACE */
void drawFace() {
    printf("                               .:::::::::^^::^:..........:::::::^~!~~:.\n");
    printf("                             .::....:::^^^:::^:..........::::^^^^^^~^^^:\n");
    printf("                            .::....::::^^:..:^^:..........::^^~~!!!!~^:::. \n");
    printf("                          .::...::..::^^^::::^^~^^::..........:^^^^~~^::::::.\n");
    printf("                         .:...:::..:::^:..:^~~~~~~^^::....    .:^~:.:::::::::.\n");
    printf("                         ::...:...::::...^^!!!7777!!~^^::.......:~~:....::::^^.\n");
    printf("                        .:...:...:::...:^~!7??JJJJJJ?77!!~^::....:~^.. ....:::^.\n");
    printf("                        :...:....:....:^!7?JJJYYYYYYYJJ??77!~^...::~:.... ....::.\n");
    printf("                       :.............:~7??JJYYYYYYYYYYYJJ???7!^...:^:...........:\n");
    printf("                      .:.............^!7???JJYYYYYYYYYYYJJ??77~:..:::.... .......:\n");
    printf("                      :........ ....:~!7??JJJJYYYYYYYYYJJJ??77~:..::.... ...... ...\n");
    printf("                      :............:^!7??JJJJJJJYYYYYYJJJJ??77!^..:....     .... ...\n");
    printf("                     ..............:~7???JJJJJJJJJYJJJJJJJ???7!^.... .      ..... ..\n");
    printf("                     .......  . ..:^!??JJYYYYYYYYYJJYJJJJJJJJ?7~:..          ..... .\n");
    printf("                     ......      .:^~~!7?JJYYYYYYYYYYYJJJJJJJJ?!:..            ......\n");
    printf("                     . ...      ..^!!!!~~~~!7?JJJJYYYJJJ????7!~:.               .....\n");
    printf("                     . ...      .:!7????7!!!!!77?JJJJJ?7!~~^^^^:..               ....\n");
    printf("                                .^~~^^^.::^!!777??JJJ?77!!~~.....                ....\n");
    printf("                       .       .^!!^^!!:.:7?!7??JJYYJJ??7!77^:.::....       ..    ....\n");
    printf("                      .      ..^7???????????JJJJYY55YJJJJ????777~^^::..    ...........\n");
    printf("                        .     ^7JJJJJJJJJJYYYYYYY555YYYYYYYYJJJJ7!7!~:..   ......:....\n");
    printf("                      .. ..   ~JJJYYYYYY5555YYYYY5555YYYYY555YYYJJ??7!~:        ......\n");
    printf("                       ....   .?JYYYYYY5555YYYYYY5PP55YYYYY555YYYJJJ??7:      ........\n");
    printf("                       .....   ^JYYYYYY55YYYYYYY5PP5555YJY55YYYYYYYJJ~         .....\n");
    printf("                      . ....    7JYYYYYY55YYYYJ??JYYJJJYYYYYYYYYYYYYJ7.         ......\n");
    printf("                        ....    .7JJYYYYYYYYYYYJJJ?JJJY555555YYYYYJJ7:  .      ......\n");
    printf("                       ....     .!JJJJJJJJJYYYJJYYYYY5555555YYYJJJ!.      .......\n");
    printf("                      .... .       ^7JJJ?7777!!!!!777777????JJYJJ7^       .......\n");
    printf("               .............  ......~77?????777!77!77!77???????7^.        ..  ..\n");
    printf("          ...^~~~~~~~~~^:..:^~~~^^^~!777??JJJJJ??????JJYYYYJ?!:.     ...  ......\n");
    printf("      .:.^^JJYYYYJJJ?!....^!!?7!!777????????JYYYYY555555YJ7^.          .........\n");
    printf(" .^7?7~:...Y5YYYJYJJYY!!J:.~7????J?????????777???JJJJ??7!:           . ......::.\n");
    printf("7Y55YY!...:JJYJ7JYJ?!~~7~. .!??JJJ??????777777777777!!!~:..            . ...::^.\n");
    printf("YYJY?J~...^??77J5YYYJ!:. .  ~JJJJ?????????7777777777!!~^:^:...         . ....:::. \n");
    printf("?Y5YJ!^...^~:!~:^7?!^??^.   ~YYYJJ???????????????7777!!~^~:.   ...  ..... ...::^^^.\n");
    printf(":?555?..:?J~.?J7~.  .??~..: :YYYYJJJ????????????????777~~~:.   .... ........:.:::~???~.\n");
    printf(".^77~...:J5! :!Y5J: .:....?!:Y5YYYJJJJJJ????JJJJJJ?????7!~..    ..... ....  .:.:::75PGPJ^..\n");
    printf(":. .:..::!J~.!J7~~~:~:..:....J55YYJJJJJJJJJJJJJJJJJJJJ??7~:.. .......  ..........:^?5PGG?!7^:\n");
    printf("^:......!GG~ ^?~..::~~^:.... !55YYYJJJJJJJYYYYYYYYYYJYJJ?~:.....:.......:.....  ...~JP5YY?Y^::.\n");
    printf("::....  ^PY..:^......^:::... ^55YYYYYJJJJYYYY5555555YYYY?~:.....................:. .~!^Y5PY7YPP?!:\n");
    printf(":....  ..~:...7^......:::::..:Y55YYYYYYYYY5555555555YYYJ7~..................  ..  ..::!Y55PPBBGPBGY!\n");
    printf("::...   .  . ^J!.. ...::.::...?PPP5555555555555555555YYJ7~..................  ..   .:!J7J5GPGGGPGPGB\n");
    printf(":.::..:.     ....:.......::...~PPPPPPP555555555555555YJJ7^..........  .....   .    .:~:!?5GPP55YY555\n");
    printf(":::..^77..  .!7~?YJ:.....::....YPPPPPPP55555555555555YJ?7^.......     ...   ...    .:: ^?YYYJJ5YYP5Y\n");
    printf("::^::. .....:~!^~?7~:!^........7PPPPPPPP555555555555YYJ?!~. ....    .....   ..  .  ...^!77J?JYY!~7!^\n");
    printf("::::.... .~^  .    :::::....:..^PPPPPPPPP55555555555YYJ77~. .. .  ......   ..   ..::.:!?7JJJJ?!^:...\n");
    printf("^^7~^... .:~^.  .~~^......:!?^..JPPPPPPPP55555555555YY?7!..     ..... .         ..:::!7??JJ7!^.::^^:\n");
    printf("YYY5YJ7. .:7JJ7~JPGPJ^:...7YYJ^ ~PPPPPPPP55555555555YJ?!.        ......           :^~7JY5Y7:::::::::\n");
    printf("!!!YY~^:  :7?Y55PPPGG!...^YYJYJ~JPPPPPPPP55555555555YY!.          .......       .:~^!7??7^:.:::::::^\n");
    printf("!77?^ :.   ~JY5PPP55Y!::::7YYY5J?YPPPPPP5555YY555555Y!.      .... ...:....      :^:  ..^^^:...::^7JY\n");
    printf("...  .^    .75PP5JJ^?YYJ:..^!?J7!7YPPPPP555YYY555555~:.      .........:.....    ^^.. .^!7^..:~?J555Y\n");
    printf(".   .::     ^!77J!Y^:J?!...:7JYJ??YPPPPP555YYYY5555J!~!^.  . ... ............   ::.  .^~:. .:^7YYYJY\n");
    printf(" .~!7^:     ..  :.:.^JJ?:.:..^JJ?JJ5PPP555YYYYY555J7^^!~^:......  .... ......   .:.            ....:\n");
    printf(" 755J:       .      ^JY?:~!...~YJ?Y5P5555YYJJYYYY!!:.^7!~:.  .     .      .      ..         .^~::~^.\n");
}

/* BLINKING EYES */
void drawEyes(int frame) {
    color(13);

    if (frame % 4 == 0)
        printf("\n                    o       o\n");
    else if (frame % 4 == 1)
        printf("\n                    -       -\n");
    else if (frame % 4 == 2)
        printf("\n                    o       o\n");
    else
        printf("\n                    ^       o\n");
}

/* RUNNING TEXT */
void runningText() {
    char message[] = "  HAPPY NEW YEAR 2027!  NEW YEAR, NEW DREAMS, NEW BEGINNINGS!  ";
    int i, j;
    int length = sizeof(message) - 1;

    for (i = 0; i < 100 + length; i++) {
        system("cls");

        color(13);
        printf("\n");

        for (j = 0; j < 80; j++) {
            int position = (j - i + 80) % (80 + length);

            if (position < length)
                printf("%c", message[position]);
            else
                printf(" ");
        }

        color(11);
        printf("\n\n\n");
        printf("          ✨ A SPECIAL NEW YEAR CELEBRATION ✨\n");

        Sleep(70);
    }
}

/* FIREWORKS */
void fireworks(int frame) {
    printf("\n");

    if (frame % 3 == 0) {
        color(14);
        printf("       *          .       *         .        *\n");
        printf("              \\  |  /             \\ | /\n");
        printf("           ----  *  ----       ---- * ----\n");
        printf("              /  |  \\             / | \\\n");
    }
    else if (frame % 3 == 1) {
        color(12);
        printf("     +       *       +       *       +\n");
        printf("        \\   |   /       \\   |   /\n");
        printf("      * --- BOOM! --- * --- BOOM! --- *\n");
        printf("        /   |   \\       /   |   \\\n");
    }
    else {
        color(11);
        printf("        .       *       .       *\n");
        printf("     *      \\  |  /       *\n");
        printf("          --  ***  --\n");
        printf("     .      /  |  \\       .\n");
    }
}

/* TWINKLING STARS */
void stars(int frame) {
    int i;

    color(14);

    for (i = 0; i < 5; i++) {
        if ((i + frame) % 2 == 0)
            printf("       *     ");
        else
            printf("       .     ");
    }

    printf("\n");
}

/* MAIN PROGRAM */
int main() {
    int i;

    /* STAGE 1: RUNNING TEXT */
    runningText();

    /* STAGE 2: EYES-ONLY BLINKING */
    for (i = 0; i < 8; i++) {
        system("cls");

        color(13);
        printf("\n\n\n\n\n\n");
        drawEyes(i);

        Sleep(400);
    }

    /* STAGE 3: FULL FACE BLINKING FOR 3 SECONDS */
    for (i = 0; i < 6; i++) {
        system("cls");

        color(7);
        drawFace();

        drawEyes(i);

        color(14);
        printf("\n             HAPPY NEW YEAR 2027!\n");

        Sleep(500);
    }

    /* STAGE 4: COUNTDOWN */
    for (i = 3; i >= 1; i--) {
        system("cls");

        color(11);
        printf("\n\n");
        printf("   =============================================\n");
        printf("              HAPPY NEW YEAR 2027!\n");
        printf("   =============================================\n");

        color(14);
        printf("\n\n                    %d\n\n", i);

        Sleep(1000);
    }

    /* STAGE 5: FIREWORKS + BLINKING FACE */
    for (i = 0; i < 10; i++) {
        system("cls");

        color(11);
        printf("\n");
        printf("   =============================================\n");
        printf("              HAPPY NEW YEAR 2027!\n");
        printf("   =============================================\n");

        stars(i);
        fireworks(i);

        color(14);
        printf("\n              THE CELEBRATION BEGINS!\n");

        color(7);
        drawFace();
        drawEyes(i);

        color(14);
        printf("\n       MAY YOUR YEAR BE FULL OF HAPPINESS!\n");
        printf("              HAPPY NEW YEAR!!!\n");

        Sleep(700);
    }

    /* FINAL GREETING */
    system("cls");

    color(14);
    printf("\n\n");
    printf("       * * * HAPPY NEW YEAR 2027! * * *\n");

    color(11);
    printf("\n       NEW YEAR, NEW DREAMS, NEW BEGINNINGS!\n");

    color(13);
    printf("\n              LET'S MAKE IT SPECIAL!\n");

    color(10);
    printf("\n          WISHING YOU JOY AND SUCCESS!\n");

    color(7);
    printf("\n              Press any key to exit...");

    getch();

    return 0;
}

//#include <iostream>
#include <stdio.h>
#include "console.h"


struct schueler {
    char name[20];
    int alter;
    char nummer[20];
};

typedef schueler SCHU;

void pershinzufügen(int);



int main() {
    initConsole();

    int was;
    int Wieviele;

    gotoxy(35,2);
    printf("Menu");
    gotoxy(35,3);
    printf("Neue Persohn: 1");
    gotoxy(35,4);
    printf("Persohn loeschen: 2");
    gotoxy(35,5);
    printf("Alles Ausgeben: 3");
    scanf("%d",&was);

    switch (was)
        {case 1:
            clrscr();
            gotoxy(35,2);
            printf("Menu");
            printf("\nWie viele Persohnen wollen sie hinzufueagen?");
            scanf("%d",&Wieviele);
            pershinzufügen(Wieviele);
                break;

        case 2:

                break;

        case 3:

                break;


    }



    getch();





    return 0;
}

void pershinzufügen(int runden)
{

    int x;
    int y;
    y=runden;
    y++;
    for(x=0;x<y;x++) {
        SCHU list[x];
        gets(list[x].nummer);
        gets(list[x].name);
        scanf("%d", &list[x].alter);
    }


}

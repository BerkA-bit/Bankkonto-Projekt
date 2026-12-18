#include <stdio.h>
#define ANZAHL_KONTEN 4


// Neuer Datentyp für mehrere Bankkonten mit eigenschaften
typedef struct {
    int id;
    int kontostand;

} Bankkonto;


int main(){

//legt 4 Bankkonten an   
     Bankkonto konten[ANZAHL_KONTEN] = { {1, 0}, {2, 500}, {3, 1000}, {4, 2500} };
    
     for( int i = 0; i < ANZAHL_KONTEN; i++){
         printf("Konto %d: %d Cent\n", konten[i].id, konten[i].kontostand);


     }
    
    printf("1: Kontostand anzeigen\n2: Geld einzahlen\n3: Geld abheben\n0: Programm beenden\n");

    //Reserviert variable für benutzer eingabe
    int userSelection;

    //flsuh nötig damit sofort ausgeben printf
    fflush(stdout);
    scanf("%d", &userSelection);
    
    printf("Sie haben die Option %d gewaehlt.\n", userSelection);


    // Prüft was Benutzer auswaehlt  und gibt entsprechende Nachricht aus    
    if (userSelection > 3 || userSelection < 0) {
        printf("invalid input\n");
    }
    // Prüft ob Benutzer Kontostand sehen will
     if(userSelection == 1){
        printf("Bitte Konto ID eingeben:");

        int name_ID;
        scanf("%d", &name_ID);

        int gefunden = 0;

        for (int i = 0; i < ANZAHL_KONTEN; i++){
            if (konten[i].id == name_ID){
                printf("Konto %d: %d Cent\n", konten[i].id, konten[i].kontostand);
                gefunden = 1;
            }
        }

    }       if (gefunden == 0){
            printf("Konto nicht gefunden.\n");


     } else if(userSelection == 2){
        printf("Bitte Konto ID eingeben:");
    
    } else if (userSelection == 3){
        printf("Bitte Konto ID eingeben:");
    
    } else if (userSelection == 0){
        printf("Programm wird beendet.\n");
    
    }else {
        printf("Ungueltige Eingabe.\n");
    }


// Prüft ob alles passt wenn ja 0
    return 0;


}
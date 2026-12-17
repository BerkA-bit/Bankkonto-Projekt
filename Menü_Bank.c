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

    if (userSelection > 3 || userSelection < 0) {
        printf("invalid input\n");
    }
// Prüft ob alles passt wenn ja 0
    return 0;


}
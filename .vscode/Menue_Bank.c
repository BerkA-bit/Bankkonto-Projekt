#include <stdio.h>

// Anzahl der Konten an einer Stelle festlegen: bei Aenderung nur hier anpassen
#define ANZAHL_KONTEN 4

// Neuer Datentyp: ein Bankkonto mit ID und Kontostand (in Cent)
typedef struct {
    int id;
    int kontostand;
} Bankkonto;

int main() {

    // ---------------------------------------------------------------
    // 1. Konten anlegen und anzeigen
    // ---------------------------------------------------------------

    // Legt 4 Bankkonten an: { id, kontostand }
    Bankkonto konten[ANZAHL_KONTEN] = { {1, 0}, {2, 500}, {3, 1000}, {4, 2500} };

    // Geht alle Konten durch (Index i = 0 bis 3) und gibt sie aus
    for (int i = 0; i < ANZAHL_KONTEN; i++) {
        printf("Konto %d: %d Cent\n", konten[i].id, konten[i].kontostand);
    }

    // ---------------------------------------------------------------
    // 2. Menue anzeigen und Auswahl einlesen
    // ---------------------------------------------------------------

    printf("1: Kontostand anzeigen\n"
           "2: Geld einzahlen\n"
           "3: Geld abheben\n"
           "0: Programm beenden\n");

    // Variable fuer die Menueauswahl des Benutzers
    int userSelection;

    // fflush: Ausgabe sofort anzeigen, bevor auf die Eingabe gewartet wird
    fflush(stdout);
    scanf("%d", &userSelection);

    printf("Sie haben die Option %d gewaehlt.\n", userSelection);

    // ---------------------------------------------------------------
    // 3. Auswahl auswerten
    // ---------------------------------------------------------------

    if (userSelection == 1) {
        // --- Option 1: Kontostand anzeigen ---

        printf("Bitte Konto ID eingeben:");

        // ID einlesen, die der Benutzer sucht
        int name_ID;
        scanf("%d", &name_ID);

        // Merkzettel: 0 = noch nichts gefunden, 1 = Konto gefunden
        // Steht VOR der Schleife, damit der Wert nach der Schleife noch da ist
        int gefunden = 0;

        // Alle Konten durchgehen und die ID vergleichen
        for (int i = 0; i < ANZAHL_KONTEN; i++) {
            if (konten[i].id == name_ID) {
                printf("Konto %d: %d Cent\n", konten[i].id, konten[i].kontostand);
                gefunden = 1;   // Merken: Treffer!
            }
        }   // <- Schleife endet HIER

        // Erst NACH der Schleife pruefen: Wurden alle Konten geprueft
        // und keins hat gepasst, gibt es die Meldung genau einmal
        if (gefunden == 0) {
            printf("Konto nicht gefunden.\n");
        }

    } else if (userSelection == 2) {
        // --- Option 2: Geld einzahlen (noch zu tun) ---
        printf("Bitte Konto ID eingeben:");

    } else if (userSelection == 3) {
        // --- Option 3: Geld abheben (noch zu tun) ---
        printf("Bitte Konto ID eingeben:");

    } else if (userSelection == 0) {
        // --- Option 0: Programm beenden ---
        printf("Programm wird beendet.\n");

    } else {
        // --- Alles andere (z.B. 7 oder -1): ungueltige Eingabe ---
        printf("Ungueltige Eingabe.\n");
    }

    // 0 = Programm ist ohne Fehler beendet worden
    return 0;
}
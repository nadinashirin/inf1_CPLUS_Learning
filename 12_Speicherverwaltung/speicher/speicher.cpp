
#include "speicher.h"
#include <iostream>

// Funktion quadrat
// reserviert eigenes Frame im STACK
int quadrat (int n)
{
    int erg = n * n;
    return erg;
    // die Werte werden in das CPU-register kopiert, holt Rücksprungadresse
    // werte sind immernoch im Speicher (RAM) jetzt gelten die Adressen sind frei, weil sie unterhalb des SP liegen
}

int main()
{
    int a = 4; // bekommt wird in Adresse geschrieben (keinen eigenen Pointer)
    int * p = &a; // bekommt die Adresse von (var in Stack (8Bytes) -> Pointer haben nicht 4 Bytes

    // zurück aus Funktion
    // b bekommt den Wert (erg) der berechnet wurde
    int b = quadrat (a); // Aufruf von quadrat -> legt Rücksprungadresse in STACK damit CPU weis wohin sie zurückkehren muss
    // zu funktion

    // cout eigener Funktionsaufruf
    std::cout << p << std::endl;
    std::cout << b << std::endl; // Ausgabe

    return 0;
} // Ende der Lebensdauer
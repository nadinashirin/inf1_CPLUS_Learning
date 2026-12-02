
#include <iostream>
#include <ostream>

int* erstellen(int wert) // Funktion mit einem Pointer als Rückgabewert
// int* = Adresse eines int
{
    int* p = new int(wert); /* 1. Allocator (Heap-Verwalter) sucht auf dem Heap einen freien Platz für den int
                               2. wird belegt und speichert die Grösse
                               3. 1p wird hineingeschrieben - new gibt die Adresse zurück, welche in p gespeichert wird
                               ! (p) LIEGT IM STACK Speicher*/
    return p; //Adresse wird zurückgegeben, danach ist p im Stack weg. Der Block im Heap bleibt unverändert.
    // die Adresse an main zurückgegeben (und dort in x gespeichert). Sonst wäre die Adresse verloren, und es gäbe ein Speicherleck.
}

    int main()
{
    int* x = erstellen(10); // die Adresse ist zurückgegeben worden und ist in x gespeichert
    std::cout << *x << std::endl; // *x := nimm die Adresse aus x, geh dort hin, lies den Wert und Ausgabe
    delete x; /* speicher auf dem HEAP, wird freigegeben - der Wert wird nicht gelöscht, der Block wird nur als frei markiert
    x hat immer noch die Adresse und zeigt auf den Speicher der 'mir' nicht mehr gehört = DANGLING POINTER*/
    x = nullptr; // keine Änderung im Heap, x ist aber kein Dangling Pointer mehr

    // Aliasing
    int* ptr1 = new int(42);   // legt EIN int mit Wert 42 auf dem Heap an, ptr1 speichert dessen Adresse
    int* ptr2 = ptr1;          // kopiert nur die ADRESSE, nicht den Wert → beide zeigen auf dasselbe int
    *ptr2 = 100;               // schreibt 100 an diese Adresse - wert wird überschrieben an dieser Adresse

    // unabhängig
    int* ptr3 = new int(*ptr1);  // neues int mit dem Wert 42
    *ptr3 = 200;                 // ändert nur die Kopie

    std::cout << *ptr2 << std::endl;
    std::cout << *ptr1 << std::endl;

    std::cout << *ptr3 << std::endl;


    return 0;
}

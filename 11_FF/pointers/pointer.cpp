#include <iostream>

int main()
{
    int x = 42; // Eigene Adresse, gesp. Wert: 42 - speichert die Zahl
    int* ptr = &x; // Eigene Adresse, gesp. Wert: Adresse von x - zeigt auf einen Int

    std::cout << x << std::endl;
    std::cout << &x << std::endl;
    std::cout << ptr << std::endl;
    std::cout << *ptr << std::endl;
    std::cout << &ptr << std::endl;

    /*  42
        0x16b1b3198
        0x16b1b3198
        42
        0x16b1b3190
    */

    return 0;
}

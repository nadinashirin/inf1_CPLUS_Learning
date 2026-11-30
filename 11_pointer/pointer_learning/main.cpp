#include "pointer_learning.h"
#include <iostream>

int main() {
    int a = 5;
    // * = deklaration eines Pointers (Deferenzoperator)
    // pointer speichert die addresse von a
    int* ptr = &a;

    std::cout << a << std::endl;
    std::cout << &a << std::endl;

    std::cout << ptr << std::endl;
    std::cout << *ptr << std::endl;

    // Wert ändern über den Pointer (addresse bleibt gleich)
    *ptr = 10;
    std::cout << a << std::endl;

    // kopieren - zwei Pointer ein Zielobjekt
    int* p1 = &a;
    int* p2 = p1;

    *p2 = 99;

    std::cout << a << std::endl;
    std::cout << *p1 << std::endl;
    std::cout << *p2 << std::endl;


    return 0;
}



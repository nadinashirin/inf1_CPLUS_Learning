#include <iostream>
#include <cassert>
#include "students/student.h"
#include "addressbook/addressbook.h"


int main() {

    /* student class
    student s("Meier", "Anna", 20);

    std::cout << s.get_name() << "\n";
    std::cout << s.get_firstname() << "\n";
    std::cout << s.get_age() << "\n";*/

    //------------------------------------------------------------

    // addressbook
    // objekt
    addressbook p1("Mueller", "Hans", "Mueller.Hans@email.com", "strasse", 1);
    addressbook p2("Meier", "Hannah", "Meier.Hannah@email.com", "strasse", 2);
    // ausgabe mit der Objekt print Funktion
    p1.print();
    p2.print();

    //------------------------------------------------------------


    return 0;
}
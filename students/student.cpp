#include "student.h"

// :: Die Funktion get_name() gehört zur Klasse student
// student - Klasse, :: - Bereichsauflösungsoperator (weil der Konstruktor ausserhalb der Klasse definiert ist, zweites student - Konstruktorname
student::student(std::string name,
                 std::string firstname,
                 int age) // Parameter liefern die Anfangswerte
// Initialisierungsliste
// name (Membervariable)(name: Parameter)
    : name(name), firstname(firstname), age(age) {
}

// student:: Die Funktion gehört zur Klasse student
std::string student::get_name() const {
    return name;
}

std::string student::get_firstname() const {
    return firstname;
}

int student::get_age() const {
    return age;
}
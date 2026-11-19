#include <iostream>
#include <cassert>
#include "students/student.h"

int main() {

    // student class
    student s("Meier", "Anna", 20);

    std::cout << s.get_name() << "\n";
    std::cout << s.get_firstname() << "\n";
    std::cout << s.get_age() << "\n";
    return 0;
}
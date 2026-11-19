#include "student.h"

// :: Die Funktion get_name() gehört zur Klasse student
student::student(std::string name,
                 std::string firstname,
                 int age)
    : name(name), firstname(firstname), age(age) {
}

std::string student::get_name() const {
    return name;
}

std::string student::get_firstname() const {
    return firstname;
}

int student::get_age() const {
    return age;
}
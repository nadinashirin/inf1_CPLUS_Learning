#ifndef INF1_CPLUS_LEARNING_STUDENT_H
#define INF1_CPLUS_LEARNING_STUDENT_H

#include <string>

class student {
public:
    student(std::string name, std::string firstname, int age);

    // Memberfunktionen
    std::string get_name() const;
    std::string get_firstname() const;
    int get_age() const;

private:
    std::string name;
    std::string firstname;
    int age;
};

#endif
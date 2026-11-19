// include Guard
#ifndef INF1_CPLUS_LEARNING_STUDENT_H
#define INF1_CPLUS_LEARNING_STUDENT_H



#include <string>

// Bauplan für die Klasse student
class student {
public:
    // Konstruktor
    student(std::string name, std::string firstname, int age);

    // Memberfunktionen Getter -> geben die Privaten Werte zurück
    std::string get_name() const;
    std::string get_firstname() const;
    int get_age() const;

    // Eigenschaften der Studenten - in private das andere Progammteil nicht einfach darauf zugreifen können
private:
    std::string name;
    std::string firstname;
    int age;
};

#endif
//
// Created by Nadina Amsler on 21.11.2026.
//

#ifndef INF1_CPLUS_LEARNING_ADDRESSBOOK_H
#define INF1_CPLUS_LEARNING_ADDRESSBOOK_H
#include <string>
#include <iostream>

// Klasse für das Addressbuch - Bauplan um objekte zu erstellen
class addressbook {
    public:
    // Konstruktor - welche informationen zur erstellung eines objektes
    addressbook (
        std::string name,
        std::string firstname,
        std::string email,
        std::string stname,
        int housenumber);

    void print() const;

    // Memberfunktionen dürfen von aussen drauf zugreiffen
    // const - nur kontorlliert aber nich tverändert
    std::string getname() const;
    std::string getfirstname() const;
    std::string getemail() const;
    std::string getstname() const;
    int gethousenumber() const;

    // defautl constrcutor erstellen

    private:
    // sind nicht direkt ovn aussen zugreiffbar oder veränderbar
    std::string name_;
    std::string firstname_;
    std::string email_;
    std::string stname_;
    int housenumber_;

    // is email valid

    bool emailvalid() const;

};


#endif //INF1_CPLUS_LEARNING_ADDRESSBOOK_H

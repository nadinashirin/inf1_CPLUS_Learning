#include "addressbook.h"
#include <stdexcept>
#include <utility>

// Konstruktor !!
addressbook::addressbook(
    std::string name,
    std::string lastname,
    std::string email,
    std::string stname,
    int housenumber
    )

    : name_(std::move(name)),
    lastname_(std::move(lastname)),
    email_(std::move(email)),
    stname_(std::move(stname)),
    housenumber_(housenumber) {

    // validierung einer korrekten eingabe
    // direkte überprüfung der Hausnummer (übersichtlicher weil es eine einfache überprüfung ist)
    if (housenumber_ <= 0 || housenumber_ >= 100) {
        throw std::out_of_range("housenumber out of range");
    }

    // aufruf der funktion
    if (!emailvalid()) {
        throw std::out_of_range("email valid");
    }

}

// ende konsturktor -----------------------------

// print kompletes Objekt
void addressbook::print() const {
    std::cout
    << name_ << ", "
    << lastname_ << ", "
    << email_ << ", "
    << stname_ << ", "
    << housenumber_;

}

// email valid funktion definition
bool addressbook::emailvalid() const{
    //std::string::npos bedeutet Zeichen nicht gefunden
        if (email_.find('@') == std::string::npos) {
            return false;
        }
    return true;
}


// Lesen die Daten geben sie zurück - so kann objekt in der Main aufgerufen und ausgegebn werden
std::string addressbook::getname() const {return name_;}
std::string addressbook::getlastname() const {return lastname_;}
std::string addressbook::getemail() const {return email_;}
std::string addressbook::getstname() const {return stname_;}
int addressbook::gethousenumber() const {return housenumber_;}



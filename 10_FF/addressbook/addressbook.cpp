#include "addressbook.h"
#include <stdexcept>
#include <utility>
#include <regex>

// definieren etwas, das zur Klasse addressbook gehört.
// (zweite) addressbook ist der Name des Konstruktor
addressbook::addressbook(
    std::string name,
    std::string firstname,
    std::string email,
    std::string stname,
    int housenumber
    )

// initialisierungsliste
    : name_(std::move(name)), // move um keine kopie zu machen und unnötig speicher zu verbrauchen
    firstname_(std::move(firstname)),
    email_(std::move(email)),
    stname_(std::move(stname)),
    housenumber_(housenumber) {

    // Konsturktorkörper
    // validierung einer korrekten eingabe
    // direkte überprüfung der Hausnummer (übersichtlicher weil es eine einfache überprüfung ist)
    if (housenumber_ <= 0 || housenumber_ >= 100) {
        throw std::out_of_range("housenumber out of range");
    }

    // aufruf der funktion
    if (!emailvalid()) {
       // throw std::out_of_range("email valid");
        std::cout << "input: " << email_ << std::endl;
        std::cout << "expected: " << name_ << "." << firstname_ << "@gmail.com"<< std::endl;
        throw std::invalid_argument("email validation failed");


    }

}

// ende konsturktor -----------------------------

// print kompletes Objekt
void addressbook::print() const {
    std::cout
    << name_ << ", "
    << firstname_ << ", "
    << email_ << ", "
    << stname_ << ", "
    << housenumber_
    << "\n";

}

// email valid funktion definition
bool addressbook::emailvalid() const{
   /* //std::string::npos bedeutet Zeichen nicht gefunden
        if (email_.find('@') == std::string::npos) {
            return false;
        }
    return true;*/

    const std::regex email_regex(
        R"(^[a-zA-Z]+\.[a-zA-Z]+@[a-zA-Z]+\.[a-zA-Z]+$)"
    );
    if (!std::regex_match(email_, email_regex)) {
        return false;
    }

    std::string expected = name_ + "." + firstname_ + "@";

    return email_.compare(0, expected.size(), expected) == 0;

}


// Lesen die Daten geben sie zurück - so kann objekt in der Main aufgerufen und ausgegebn werden
std::string addressbook::getname() const {return name_;}
std::string addressbook::getfirstname() const {return firstname_;}
std::string addressbook::getemail() const {return email_;}
std::string addressbook::getstname() const {return stname_;}
int addressbook::gethousenumber() const {return housenumber_;}



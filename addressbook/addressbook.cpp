#include "addressbook.h"

#include <utility>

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

}
// Lesen die Daten geben sie zurück - so kann objekt in der Main aufgerufen und ausgegebn werden
std::string addressbook::getname() const {return name_;}
std::string addressbook::getlastname() const {return lastname_;}
std::string addressbook::getemail() const {return email_;}
std::string addressbook::getstname() const {return stname_;}
int addressbook::gethousenumber() const {return housenumber_;}



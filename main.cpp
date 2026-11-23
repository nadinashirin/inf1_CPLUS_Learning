#include <iostream>
#include <cassert>
#include "students/student.h"
#include "addressbook/addressbook.h"
#include <vector>
#include <string>

int main() {

    // speichere addressbuch objekte in einen vektor
    std::vector<addressbook> personenliste;
    std::cout << "Anzahl Personen: " << personenliste.size() << "\n";

    int funktion = -1;

    // while schleife -> frage neue person, danach eingabe, noch eine person ja oder nein? nein = terminiert
    while (funktion != 0) {
        std::cout << "\n--- Erfassung Adressbuch ---\n";
        std::cout << "(1) - Person erfassen\n";
        std::cout << "(2) - Personen anzeigen\n";
        std::cout << "(0) - Beenden\n";
        std::cout << "Auswahl: ";

        std::cin >> funktion;

        if(funktion == 1) {
            std::cout << "Erfasse eine Person: "<< std::endl;
            std::string name, firstname, email, stname;
            int housenumber;

                std::cout << "Nachname, Vorname, E-Mail (nachname.vorname@email.com) , Strasse, Hausnummer: ";
                std::cin >> name >> firstname >> email >> stname >> housenumber;
                personenliste.emplace_back(name, firstname, email, stname, housenumber);
        }

        else if (funktion == 2) {

            for (const addressbook& person : personenliste) {
                person.print();
            }



        }
        else if (funktion == 0) {

            std::cout << "Programm beendet.\n";

        }
        else {

            std::cout << "Ungueltige Auswahl!\n";
        }
    }

    return 0;
}

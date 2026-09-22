#include <iostream>
using namespace std;

int main() {
    int oind;
     cout << " index: " ; cin >> oind;

    int nind = oind - oind + 1; // Dynamisch gemacht
    cout << "Neuer Index: " << nind << endl;

    cout << "Programm beendet." << endl;


    return 0;
}
#include <iostream>

#include "Lehrperson.h"
#include "Schueler.h"
#include "Fach.h"
#include "Leistungsnachweis.h"


// Aufruf in main durch ki erstellt
int main() {
    //Lehrperson erstellen
    Lehrperson lehrperson(1, "Max Muster", "max.muster@schule.ch");

    //Schüler erstellen
    Schueler schueler(2, "Anna Beispiel", "anna.beispiel@schule.ch");

    //Leistungsnachweise erstellen
    Leistungsnachweis pruefung1("Pruefung 1", 0.0, "2026-06-01", 1.0);
    Leistungsnachweis pruefung2("Pruefung 2", 4.5, "2026-06-10", 2.0);

    //Lehrperson trägt Note ein
    lehrperson.noteEintragen(pruefung1, 5.5);

    //Fach erstellen
    Fach mathematik("Mathematik");

    //Leistungsnachweise zum Fach hinzufügen
    mathematik.leistungsnachweisHinzufuegen(pruefung1);
    mathematik.leistungsnachweisHinzufuegen(pruefung2);

    //Fach dem Schüler hinzufügen
    schueler.fachHinzufuegen(mathematik);

    //Fächer aus Schüler auslesen
    std::vector<Fach> faecher = schueler.getFaecher();

    //Erstes Fach auslesen
    Fach erstesFach = faecher[0];

    //Daten ausgeben
    std::cout << "Schueler: " << schueler.getName() << std::endl;
    std::cout << "Mail: " << schueler.getMail() << std::endl;
    std::cout << "Fach: " << erstesFach.getName() << std::endl;
    std::cout << "Notendurchschnitt: " << erstesFach.berechneNotendurchschnitt() << std::endl;

    return 0;
}
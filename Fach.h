#ifndef FACH_H
#define FACH_H

#include "Leistungsnachweis.h"

#include <string>
#include <vector>

class Fach {
public:
    Fach(std::string name);

    //Daten zurückgeben
    std::string getName();

    //Daten ändern
    void setName(std::string name);

    //Leistungsnachweis hinzufügen
    void leistungsnachweisHinzufuegen(Leistungsnachweis leistungsnachweis);

    //Durchschnitt berechnen
    double berechneNotendurchschnitt();

    //Leistungsnachweise zurückgeben
    std::vector<Leistungsnachweis> getLeistungsnachweise();

private:
    std::string m_name;
    std::vector<Leistungsnachweis> m_leistungsnachweise;
};

#endif
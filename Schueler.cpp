#include "Schueler.h"

Schueler::Schueler(int id, std::string name, std::string mail)
    : Person(id, name, mail)
{
}

void Schueler::fachHinzufuegen(Fach fach) {
    //Fach hinzufügen
    m_faecher.push_back(fach);
}

std::vector<Fach> Schueler::getFaecher() {
    //Fächer zurückgeben
    return m_faecher;
}
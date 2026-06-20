#ifndef SCHUELER_H
#define SCHUELER_H

#include "Person.h"
#include "Fach.h"

#include <vector>

class Schueler : public Person {
public:
    Schueler(int id, std::string name, std::string mail);

    //Fach hinzufügen
    void fachHinzufuegen(Fach fach);

    //Fächer zurückgeben
    std::vector<Fach> getFaecher();

private:
    std::vector<Fach> m_faecher;
};

#endif
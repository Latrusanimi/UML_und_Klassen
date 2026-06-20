#ifndef LEHRPERSON_H
#define LEHRPERSON_H

#include "Person.h"
#include "Leistungsnachweis.h"

class Lehrperson : public Person {
public:
    Lehrperson(int id, std::string name, std::string mail);

    //Note eintragen
    void noteEintragen(Leistungsnachweis& leistungsnachweis, double note);
};

#endif
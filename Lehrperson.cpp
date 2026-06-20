#include "Lehrperson.h"

Lehrperson::Lehrperson(int id, std::string name, std::string mail)
    : Person(id, name, mail)
{
}

void Lehrperson::noteEintragen(Leistungsnachweis& leistungsnachweis, double note) {
    //Note setzen
    leistungsnachweis.setNote(note);
}
#include "Fach.h"

Fach::Fach(std::string name) {
    //Name speichern
    m_name = name;
}

std::string Fach::getName() {
    //Name zurückgeben
    return m_name;
}

void Fach::setName(std::string name) {
    //Name ändern
    m_name = name;
}

void Fach::leistungsnachweisHinzufuegen(Leistungsnachweis leistungsnachweis) {
    //Leistungsnachweis hinzufügen
    m_leistungsnachweise.push_back(leistungsnachweis);
}

double Fach::berechneNotendurchschnitt() {
    //Prüfen ob Leistungsnachweise vorhanden sind
    if (m_leistungsnachweise.size() == 0) {
        return 0.0;
    }

    double gewichteteNotensumme = 0.0;
    double gewichtungssumme = 0.0;

    //Alle Leistungsnachweise durchgehen
    for (int i = 0; i < m_leistungsnachweise.size(); i++) {
        gewichteteNotensumme = gewichteteNotensumme + m_leistungsnachweise[i].berechneGewichteteNote();
        gewichtungssumme = gewichtungssumme + m_leistungsnachweise[i].getGewichtung();
    }

    //Division durch 0 verhindern
    if (gewichtungssumme == 0.0) {
        return 0.0;
    }

    //Durchschnitt berechnen
    return gewichteteNotensumme / gewichtungssumme;
}

std::vector<Leistungsnachweis> Fach::getLeistungsnachweise() {
    //Leistungsnachweise zurückgeben
    return m_leistungsnachweise;
}
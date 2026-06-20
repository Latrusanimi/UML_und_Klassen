#include "Leistungsnachweis.h"

Leistungsnachweis::Leistungsnachweis(std::string bezeichnung, double note, std::string datum, double gewichtung) {
    //Werte speichern
    m_bezeichnung = bezeichnung;
    m_note = note;
    m_datum = datum;

    //Gewichtung prüfen
    if (gewichtung <= 0.0) {
        //Standardwert setzen
        m_gewichtung = 1.0;
    }
    else {
        //Gewichtung übernehmen
        m_gewichtung = gewichtung;
    }
}

std::string Leistungsnachweis::getBezeichnung() {
    //Bezeichnung zurückgeben
    return m_bezeichnung;
}

double Leistungsnachweis::getNote() {
    //Note zurückgeben
    return m_note;
}

std::string Leistungsnachweis::getDatum() {
    //Datum zurückgeben
    return m_datum;
}

double Leistungsnachweis::getGewichtung() {
    //Gewichtung zurückgeben
    return m_gewichtung;
}

void Leistungsnachweis::setBezeichnung(std::string bezeichnung) {
    //Bezeichnung ändern
    m_bezeichnung = bezeichnung;
}

void Leistungsnachweis::setNote(double note) {
    //Note ändern
    m_note = note;
}

void Leistungsnachweis::setDatum(std::string datum) {
    //Datum ändern
    m_datum = datum;
}

void Leistungsnachweis::setGewichtung(double gewichtung) {
    //Gewichtung prüfen
    if (gewichtung <= 0.0) {
        //Standardwert setzen
        m_gewichtung = 1.0;
    }
    else {
        //Gewichtung übernehmen
        m_gewichtung = gewichtung;
    }
}

double Leistungsnachweis::berechneGewichteteNote() {
    //Gewichtete Note berechnen
    return m_note * m_gewichtung;
}
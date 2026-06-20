#ifndef LEISTUNGSNACHWEIS_H
#define LEISTUNGSNACHWEIS_H

#include <string>

class Leistungsnachweis {
public:
    Leistungsnachweis(std::string bezeichnung, double note, std::string datum, double gewichtung);

    //Daten zurückgeben
    std::string getBezeichnung();
    double getNote();
    std::string getDatum();
    double getGewichtung();

    //Daten ändern
    void setBezeichnung(std::string bezeichnung);
    void setNote(double note);
    void setDatum(std::string datum);
    void setGewichtung(double gewichtung);

    //Gewichtete Note berechnen
    double berechneGewichteteNote();

private:
    std::string m_bezeichnung;
    double m_note;
    std::string m_datum;
    double m_gewichtung;
};

#endif
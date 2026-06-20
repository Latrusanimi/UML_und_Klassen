#include "Person.h"

Person::Person(int id, std::string name, std::string mail) {
    //Werte speichern
    m_id = id;
    m_name = name;
    m_mail = mail;
}

int Person::getId() {
    //ID zurückgeben
    return m_id;
}

std::string Person::getName() {
    //Name zurückgeben
    return m_name;
}

std::string Person::getMail() {
    //Mail zurückgeben
    return m_mail;
}

void Person::setId(int id) {
    //ID ändern
    m_id = id;
}

void Person::setName(std::string name) {
    //Name ändern
    m_name = name;
}

void Person::setMail(std::string mail) {
    //Mail ändern
    m_mail = mail;
}
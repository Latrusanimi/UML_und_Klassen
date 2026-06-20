#ifndef PERSON_H
#define PERSON_H

#include <string>

class Person {
public:
    Person(int id, std::string name, std::string mail);

    //Daten zurückgeben
    int getId();
    std::string getName();
    std::string getMail();

    //Daten ändern
    void setId(int id);
    void setName(std::string name);
    void setMail(std::string mail);

private:
    int m_id;
    std::string m_name;
    std::string m_mail;
};

#endif
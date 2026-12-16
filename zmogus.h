/**
 *@file zmogus.h
 *@brief Abstrakti bazinė klasė Zmogus.
 */

#ifndef ZMOGUS_H_INCLUDED
#define ZMOGUS_H_INCLUDED
#include <string>
#include <iostream>
using std::string;

/**
 * @class Zmogus
 * @brief Abstrakti klasė, sauganti vardą ir pavardę. Jos objekto sukurti negalima.
 */
class Zmogus{
protected:
    string var; ///< Vardas
    string pav; ///< Pavardė

public:
    /// Konstruktorius
    Zmogus() {}
    /// Virtualus destruktorius: išvalo vardą ir pavardę
    virtual ~Zmogus() {
        var.clear();
        pav.clear();
    }
    /// Galutinis balas pagal vidurkį (realizuoja išvestinė klasė)
    virtual double skaiciuotiVid() const=0;

    /// Grąžina vardą
    string Vardas() const {return var;}
    /// Grąžina pavardę
    string Pavarde() const{return pav;}
    /// Nustato vardą
    void setVardas(string v) {var=v;}
    /// Nustato pavardę
    void setPavarde (string p) {pav=p;}
};

#endif // ZMOGUS_H_INCLUDED

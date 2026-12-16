/**
 *@file zmogus.h
 *@brief Abstrakti bazine klase Zmogus.
 */

#ifndef ZMOGUS_H_INCLUDED
#define ZMOGUS_H_INCLUDED
#include <string>
#include <iostream>
using std::string;

/**
 * @class Zmogus
 * @brief Abstrakti klase, sauganti varda ir pavarde. Jos objekto sukurti negalima.
 */
class Zmogus{
protected:
    string var; ///< Vardas
    string pav; ///< Pavarde

public:
    /// Konstruktorius
    Zmogus() {}
    /// Virtualus destruktorius: isvalo varda ir pavarde
    virtual ~Zmogus() {
        var.clear();
        pav.clear();
    }
    /// Galutinis balas pagal vidurki (realizuoja isvestinë klase)
    virtual double skaiciuotiVid() const=0;

    /// Grazina varda
    string Vardas() const {return var;}
    /// Grazina pavarde
    string Pavarde() const{return pav;}
    /// Nustato varda
    void setVardas(string v) {var=v;}
    /// Nustato pavarde
    void setPavarde (string p) {pav=p;}
};

#endif // ZMOGUS_H_INCLUDED

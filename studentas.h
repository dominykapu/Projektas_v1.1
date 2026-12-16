/**
 *@file studentas.h
 *@brief Klase Studentas, paveldinti Zmogus.
 */
#ifndef STUDENTAS_H_INCLUDED
#define STUDENTAS_H_INCLUDED
#include <string>
#include <vector>
#include <algorithm>
#include <numeric>
#include <iostream>
#include "zmogus.h"
using std::string;
using std::vector;

/**
 *@class Studentas
 *@brief Studento duomenys: semestro pazymiai ir egzaminas.
 */
class Studentas : public Zmogus{
private:
    vector<int> paz; ///< Semestro pazymiai
    int egz; ///< Egzamino pazymys

public:
    /// Konstruktoriai
    Studentas() : Zmogus(), egz(0) {}
    Studentas(std::istream& is);
    /// Kopijavimo konstruktorius
    Studentas(const Studentas& other);

    /// Kopijavimo priskyrimo operatorius
    Studentas& operator=(const Studentas& other);

    /// Destruktorius
    ~Studentas() override;

    /// Ivesties ir isvesties operatoriai
    friend std::istream& operator>>(std::istream& is, Studentas& s);
    friend std::ostream& operator<<(std::ostream& os, const Studentas& s);

    /// Geteriai, grazina pazymius ir egzamina
    inline vector<int> Pazymiai() const {return paz;}
    inline int Egzaminas() const {return egz;}

    /// Seteriai, nustato pazymius ir egzamina
    void setPazymiai(vector<int> p) {paz=p;}
    void setEgzaminas(int e) {egz=e;}

    double skaiciuotiVid() const override;
    double skaiciuotiMed() const;
    };

#endif // STUDENTAS_H_INCLUDED

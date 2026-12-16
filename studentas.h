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

class Studentas : public Zmogus{
private:
    vector<int> paz;
    int egz;

public:
    //konstruktoriai
    Studentas() : Zmogus(), egz(0) {}
    Studentas(std::istream& is);
    Studentas(const Studentas& other);

    //kopijavimo priskyrimo operatorius
    Studentas& operator=(const Studentas& other);

    //destruktorius
    ~Studentas() override;

    //ivesties ir isvesties operatoriai
    friend std::istream& operator>>(std::istream& is, Studentas& s);
    friend std::ostream& operator<<(std::ostream& os, const Studentas& s);

    //geteriai
    inline vector<int> Pazymiai() const {return paz;}
    inline int Egzaminas() const {return egz;}

    //seteriai
    void setPazymiai(vector<int> p) {paz=p;}
    void setEgzaminas(int e) {egz=e;}

    double skaiciuotiVid() const override;
    double skaiciuotiMed() const;
    };

#endif // STUDENTAS_H_INCLUDED

#ifndef ZMOGUS_H_INCLUDED
#define ZMOGUS_H_INCLUDED
#include <string>
#include <iostream>
using std::string;

class Zmogus{
protected:
    string var;
    string pav;

public:
    //konstruktorius
    Zmogus() {}
    //destruktorius
    virtual ~Zmogus() {}

    virtual double skaiciuotiVid() const=0;

    string Vardas() const {return var;}
    string Pavarde() const{return pav;}
    //seteriai
    void setVardas(string v) {var=v;}
    void setPavarde (string p) {pav=p;}
};

#endif // ZMOGUS_H_INCLUDED

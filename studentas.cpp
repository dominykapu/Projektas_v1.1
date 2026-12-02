#include "studentas.h"
#include <algorithm>
#include <numeric>
#include <sstream>
#include <string>

Studentas::Studentas(std::istream& is) : egz(0) {
    is>>*this;
}
//kopijavimo konstruktorius
Studentas::Studentas(const Studentas& other){
        var=other.var;
        pav=other.pav;
        paz=other.paz;
        egz=other.egz;
    }
//kopijavimo priskyrimo operatorius
Studentas& Studentas::operator=(const Studentas& other){
    if (this!=&other){
        var=other.var;
        pav=other.pav;
        paz=other.paz;
        egz=other.egz;
    }
    return *this;
}
//destruktorius
Studentas::~Studentas(){}

//Ivesties operatorius
std::istream& operator>>(std::istream& is, Studentas& s){
    string eilute;
    if (!getline(is>>std::ws, eilute)){
        return is;
    }
    std::stringstream ss(eilute);
    ss>>s.var>>s.pav;
    s.paz.clear();

    int p;
    while (ss>>p){
        s.paz.push_back(p);
    }
    if (!s.paz.empty()){
        s.egz=s.paz.back();
        s.paz.pop_back();
    }
    return is;
}
//Isvesties operatorius
std::ostream& operator<<(std::ostream& os, const Studentas& s){
    os<<s.var<<" "<<s.pav;
    for(int p : s.paz){
        os<<" "<<p;
    }
    os<<" "<<s.egz;
    return os;
}

double Studentas::skaiciuotiVid() const{
    if (paz.empty()){ //Kad nebutu dalybos is nulio
        return 0;
    }
    double vid = std::accumulate(paz.begin(), paz.end(), 0.0) / paz.size();
    return 0.4 * vid + 0.6 * egz;
}

double Studentas::skaiciuotiMed() const{
    if (paz.empty()){ //Kad nebutu dalybos is nulio
        return 0;
    }
    std::vector<int> laikinas=paz;
    std::sort(laikinas.begin(), laikinas.end());

    double med;
    if (laikinas.size()%2 == 0) med = (laikinas[laikinas.size()/2-1]+laikinas[laikinas.size()/2])/2.0;
    else med = laikinas[laikinas.size()/2];
    return 0.4 * med + 0.6 * egz;
}

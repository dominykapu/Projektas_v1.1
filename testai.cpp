#define CATCH_CONFIG_MAIN
#include "catch.hpp"
#include "studentas.h"

TEST_CASE("Studento vidurkio skaiciavimas", "[studentas]") {
    Studentas s;
    s.setPazymiai({10, 8});
    s.setEgzaminas(6);
    //vid = (10+8)/2 = 9; 0.4*9 + 0.6*6 = 3.6 + 3.6 = 7.2
    REQUIRE(s.skaiciuotiVid() == Approx(7.2));
}

TEST_CASE("Studento medianos skaiciavimas", "[studentas]") {
    Studentas s;
    s.setPazymiai({10, 2, 8});
    s.setEgzaminas(4);
    //med = 8; 0.4*8 + 0.6*4 = 3.2 + 2.4 = 5.6
    REQUIRE(s.skaiciuotiMed() == Approx(5.6));
}

TEST_CASE("Tuscias pazymio vektorius", "[studentas]") {
    Studentas s;
    s.setEgzaminas(10);
    REQUIRE(s.skaiciuotiVid() == 0);
    REQUIRE(s.skaiciuotiMed() == 0);
}

TEST_CASE("Kopijavimo konstruktorius ir destruktorius", "[studentas]") {
    Studentas s1;
    s1.setVardas("Jonas");
    s1.setPavarde("Jonaitis");
    s1.setPazymiai({5, 6});
    s1.setEgzaminas(7);

    Studentas s2(s1);
    REQUIRE(s2.Vardas() == "Jonas");
    REQUIRE(s2.Pazymiai().size() == 2);
}

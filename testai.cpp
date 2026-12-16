#define CATCH_CONFIG_MAIN
#include "catch.hpp"
#include "studentas.h"

TEST_CASE("Studento vidurkio skaičiavimas", "[studentas]") {
    Studentas s;
    s.setPazymiai({10, 8});
    s.setEgzaminas(6);
    // vid = (10+8)/2 = 9; 0.4*9 + 0.6*6 = 3.6 + 3.6 = 7.2
    REQUIRE(s.skaiciuotiVid() == Approx(7.2));
}

#include "Cihaz.h"
using namespace std;

Cihaz::Cihaz() {
    tip ="bilinmiyor";
    durum = false;
}

Cihaz::Cihaz(string t, bool d) {
    tip = t;
    durum = d;
}

void Cihaz::acKapat() {
    durum = !durum; 
}

string Cihaz::bilgi(string alinan) {
    if (alinan == "tip") {
        return tip;
    } else if (alinan == "durum") {
        return durum ? "Acik" : "Kapali";
    }
    return "";
}
#include "Oda.h"
using namespace std;

Oda::Oda(string t) {
    tip = t;
}

void Oda::cihazEkle(Cihaz c) {
    cihazlar.push_back(c); 
}

string Oda::bilgi() {
    return tip;
}

Cihaz Oda::getCihaz(int index) {
    return cihazlar[index];
}
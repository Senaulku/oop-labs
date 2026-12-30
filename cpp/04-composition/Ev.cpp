#include "Ev.h"
using namespace std;

Ev::Ev(Oda ilk) {
    odalar.push_back(ilk);
}

void Ev::odaEkle(Oda o) {
    odalar.push_back(o);
}

int Ev::bilgi() {
    return odalar.size(); 
}

Oda Ev::getOda(int index) {
    return odalar[index]; 
}

void Ev::odaSil() {
    if (!odalar.empty()) {
        odalar.pop_back(); 
    }
}
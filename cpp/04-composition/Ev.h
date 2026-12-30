#ifndef EV_H
#define EV_H

#include <vector>
#include "Oda.h" 


class Ev {
private:
    std::vector<Oda> odalar; 

public:
    Ev(Oda ilk);     
    void odaEkle(Oda o);  
    int bilgi();          
    Oda getOda(int index);
    void odaSil(); 
};

#endif
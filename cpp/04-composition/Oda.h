#ifndef ODA_H
#define ODA_H

#include <string>
#include <vector>
#include "Cihaz.h" 


class Oda {
private:
    std::string tip;             
    std::vector<Cihaz> cihazlar; 

public:
    Oda(std::string tip);         
    void cihazEkle(Cihaz c); 
    std::string bilgi();
    Cihaz getCihaz(int index);          
};

#endif
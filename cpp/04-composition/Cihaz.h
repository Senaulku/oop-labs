#ifndef CIHAZ_H
#define CIHAZ_H

#include <string>

class Cihaz {
private:
    std::string tip;
    bool durum; 

public:
    Cihaz(std::string t, bool d); 
    Cihaz();
    void acKapat(); 
    std::string bilgi(std::string alinan); 
};

#endif
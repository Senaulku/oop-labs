#ifndef MUSICCD_H
#define MUSICCD_H

#include <iostream>
#include <string>
using namespace std;

class MusicCD {
private:
    string singer;
    string type;

public:
    MusicCD();
    void printProperties();
    string getSinger();
    void setSinger(string s);
    string getType();
    void setType(string t);
};

#endif
#include "MusicCD.h"

#include <iostream>
#include <string>
using namespace std;

int main() 
{
    
    MusicCD firstCD;

    string s;
    string t;

    cout << "Enter the singer: ";
    getline(cin, s);

    cout << "Enter the type: ";
    getline(cin, t);

    firstCD.setSinger(s);
    firstCD.setType(t);

    cout << "--get functions-- " << endl;
    cout << "The singer: " << firstCD.getSinger() << endl;
    cout << "The type: " << firstCD.getType() << endl;

    cout << "\n--print properties--" << endl;
    firstCD.printProperties();

    return 0;
}
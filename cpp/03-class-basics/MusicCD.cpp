#include "MusicCD.h"

#include <iostream>
#include <string>
using namespace std;


MusicCD::MusicCD()
{
    singer="nobody";
    type="none";

}

void MusicCD::printProperties()
{
    cout<<"Singer is "<<singer<<endl;
    cout<<"type is "<<type<<endl;
}

string MusicCD::getSinger()
{
    return singer;
}

string MusicCD::getType()
{
    return type;
}

void MusicCD::setSinger(string s)
{
    singer=s;
}

void MusicCD::setType(string t)
{
    type=t;
}


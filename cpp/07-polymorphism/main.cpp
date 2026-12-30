#include <iostream>
#include "zoo.h"

using namespace std;

int main() 
{
    Food meat("meat");

    Animal* myLion = new Lion("lion", 5);
    
    myLion->makeSound();
    myLion->eat(meat);
    myLion->move();
    myLion->sleep();
    
    cout << endl; 

    Animal* myEagle = new Eagle("eagle", 3);
    
    myEagle->makeSound();
    myEagle->eat(meat);
    myEagle->move();
    myEagle->sleep();

    cout << endl; 

    Animal* mySnake = new Snake("snake", 4);
    
    mySnake->makeSound();
    mySnake->eat(meat);
    mySnake->move();
    mySnake->sleep();

    cout << endl;

    delete myLion;
    delete myEagle;
    delete mySnake;

    return 0;
}
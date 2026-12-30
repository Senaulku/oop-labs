#include "zoo.h"
#include <iostream>

using namespace std;


Food::Food(string t) : type(t) 
{ 
    cout << "Food which is " << type << " ready" << endl;
}

string Food::getType() const 
{ 
    return type;
}

Animal::Animal(string n, int a) : name(n), age(a) {}

Animal::~Animal() 
{ 
    cout << name << " has been destructed" << endl; 
} 

Mammal::Mammal(string n, int a) : Animal(n, a) {}

Bird::Bird(string n, int a) : Animal(n, a) {}

Reptile::Reptile(string n, int a) : Animal(n, a) {}

Lion::Lion(string n, int a) : Mammal(n, a) {}

void Lion::makeSound()
{ 
    cout<< name << ": roar!" << endl; 
}

void Lion::eat(Food food) 
{
    cout<< name << " is eating the " << food.getType() << endl;
}

void Lion::move() 
{ 
    cout << name << " is running for the hunt" << endl; 
}

Eagle::Eagle(string n, int a) : Bird(n, a) {}

void Eagle::makeSound() 
{ 
    cout << name << ": ciyak!" << endl; 
}

void Eagle::eat(Food food) 
{
    cout << name << " is eating the " << food.getType() << endl;
}

void Eagle::move() 
{ 
    cout << name << " is flying over the world" << endl; 
}

Snake::Snake(string n, int a) : Reptile(n, a) {}

void Snake::makeSound() 
{ 
    cout << name << ":tiss!" << endl; 
}

void Snake::eat(Food food) 
{
    cout << name << " is eating the " << food.getType()<< endl;
}

void Snake::move() 
{ 
    cout << name << " is crawling on the ground" << endl; 
}
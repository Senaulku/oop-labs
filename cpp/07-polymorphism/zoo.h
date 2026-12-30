#ifndef ZOO_H
#define ZOO_H

#include <iostream>
#include <string>

using namespace std;

class Food 
{ 
    private:
        string type; 

    public:
        Food(string t);
        string getType() const;
};

class Animal 
{ 
    protected:
        string name; 
        int age; 
        
    public:
        Animal(string n, int a);

        virtual void makeSound() = 0; 

        virtual void eat(Food food) = 0; 

        virtual void move() = 0; 

        virtual void sleep() { 
            cout << name << " is sleeping" << endl;
        }
        
        virtual ~Animal(); 
};

class Mammal : public Animal 
{ 
    public:
        Mammal(string n, int a);
};

class Bird : public Animal 
{ 
    public:
        Bird(string n, int a);
};

class Reptile : public Animal 
{ 
    public:
        Reptile(string n, int a);
};

class Lion : public Mammal 
{ 
    public:
        Lion(string n, int a);

        void makeSound() override; 

        void eat(Food food) override; 

        void move() override; 
};

class Eagle : public Bird 
{ 
    public:
        Eagle(string n, int a);

        void makeSound() override; 

        void eat(Food food) override; 

        void move() override; 
};

class Snake : public Reptile 
{ 
    public:
        Snake(string n, int a);

        void makeSound() override; 

        void eat(Food food) override; 

        void move() override; 
};

#endif